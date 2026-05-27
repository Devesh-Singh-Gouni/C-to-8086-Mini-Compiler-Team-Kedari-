%{
#include "parser.tab.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "src/ast.h"
#include "src/symbol_table.h"
#include "src/ir.h"
#include "src/codegen.h"

void yyerror(const char *s);
int yylex();
extern int yylineno;
static const char* current_decl_type = "int";
%}

%define parse.error verbose
%locations

%union {
    int num;
    char* id;
    struct ASTNode* node;
}

/* Literal tokens */
%token <num> NUMBER
%token <id> ID STRING

/* Keywords */
%token TYPE_INT TYPE_CHAR TYPE_VOID
%token IF_TOK ELSE WHILE FOR RETURN BREAK CONTINUE

/* Operators - multi-char */
%token INCREMENT DECREMENT
%token LEQ GEQ EQ NEQ
%token LOGICAL_AND LOGICAL_OR LOGICAL_NOT ADDR
%token MOD
%token ADD_ASSIGN SUB_ASSIGN MUL_ASSIGN DIV_ASSIGN
%token COMMA LBRACKET RBRACKET

/* Single-char operators (as named tokens) */
%token PLUS MINUS MUL DIV
%token ASSIGN SEMI
%token GT LT
%token LPAREN RPAREN LBRACE RBRACE

/* Non-terminal types */
%type <node> program top_level top_level_list
%type <node> function_definition
%type <node> statement block block_content
%type <node> declaration assignment_statement expression_statement
%type <node> if_statement while_statement for_statement return_statement
%type <node> expression_expr logical_or_expr logical_and_expr
%type <node> equality_expr relational_expr additive_expr multiplicative_expr
%type <node> unary_expr postfix_expr primary_expr
%type <node> arg_list_opt arg_list
%type <node> decl_list

/* Precedence for dangling-else */
%nonassoc NO_ELSE
%nonassoc ELSE

/* Expression precedence (lowest to highest) */
%right ASSIGN ADD_ASSIGN SUB_ASSIGN MUL_ASSIGN DIV_ASSIGN
%left LOGICAL_OR
%left LOGICAL_AND
%left EQ NEQ
%left GT LT LEQ GEQ
%left PLUS MINUS
%left MUL DIV MOD
%right INCREMENT DECREMENT LOGICAL_NOT ADDR UMINUS
%left LPAREN RPAREN LBRACKET RBRACKET

%%

program:
    top_level_list
    ;

top_level_list:
    top_level
    | top_level_list top_level
    ;

top_level:
    function_definition
    ;

function_definition:
    type ID LPAREN RPAREN block
    {
        ASTNode* func = create_function_node($2, $5);
        printf("--- Function: %s ---\n", $2);
        printf("--- AST ---\n");
        print_ast(func, 0);

        generate_ir(func);
        print_tac();
        generate_asm();
        clear_tac();

        free_ast(func);
        free($2);
    }
    ;

type:
    TYPE_INT
    | TYPE_CHAR
    | TYPE_VOID
    ;

statement:
    block                         { $$ = $1; }
    | declaration                 { $$ = $1; }
    | assignment_statement        { $$ = $1; }
    | expression_statement        { $$ = $1; }
    | if_statement                { $$ = $1; }
    | while_statement             { $$ = $1; }
    | for_statement               { $$ = $1; }
    | return_statement            { $$ = $1; }
    | BREAK SEMI                  { $$ = create_break_node(); }
    | CONTINUE SEMI               { $$ = create_continue_node(); }
    | SEMI                        { $$ = NULL; }
    ;

declaration:
    TYPE_INT { current_decl_type = "int"; } decl_list SEMI { $$ = $3; }
    | TYPE_CHAR { current_decl_type = "char"; } decl_list SEMI { $$ = $3; }
    ;

decl_list:
    ID
    {
        if (add_symbol($1, current_decl_type, @1.first_line)) {
            $$ = create_decl_node($1);
        } else {
            yyerror("Redeclared variable");
            $$ = NULL;
        }
        free($1);
    }
    | ID ASSIGN expression_expr
    {
        if (add_symbol($1, current_decl_type, @1.first_line)) {
            ASTNode* idn = create_id_node($1);
            $$ = create_block_list_node(create_decl_node($1), create_assign_node(idn, $3));
        } else {
            yyerror("Redeclared variable");
            $$ = NULL;
        }
        free($1);
    }
    | decl_list COMMA ID
    {
        if (add_symbol($3, current_decl_type, @3.first_line)) {
            $$ = create_block_list_node($1, create_decl_node($3));
        } else {
            yyerror("Redeclared variable");
            $$ = $1;
        }
        free($3);
    }
    | decl_list COMMA ID ASSIGN expression_expr
    {
        if (add_symbol($3, current_decl_type, @3.first_line)) {
            ASTNode* idn = create_id_node($3);
            $$ = create_block_list_node($1, create_block_list_node(create_decl_node($3), create_assign_node(idn, $5)));
        } else {
            yyerror("Redeclared variable");
            $$ = $1;
        }
        free($3);
    }
    ;

assignment_statement:
    ID ASSIGN expression_expr SEMI
    {
        if (!is_declared($1)) {
            printf("Semantic Error (line %d): Undeclared variable '%s'\n", @1.first_line, $1);
            $$ = NULL;
        } else {
            $$ = create_assign_node(create_id_node($1), $3);
        }
        free($1);
    }
    | ID ADD_ASSIGN expression_expr SEMI
    {
        if (!is_declared($1)) {
            printf("Semantic Error (line %d): Undeclared variable '%s'\n", @1.first_line, $1);
            $$ = NULL;
        } else {
            $$ = create_assign_node(create_id_node($1), create_op_node('+', create_id_node($1), $3));
        }
        free($1);
    }
    | ID SUB_ASSIGN expression_expr SEMI
    {
        if (!is_declared($1)) {
            printf("Semantic Error (line %d): Undeclared variable '%s'\n", @1.first_line, $1);
            $$ = NULL;
        } else {
            $$ = create_assign_node(create_id_node($1), create_op_node('-', create_id_node($1), $3));
        }
        free($1);
    }
    | ID MUL_ASSIGN expression_expr SEMI
    {
        if (!is_declared($1)) {
            printf("Semantic Error (line %d): Undeclared variable '%s'\n", @1.first_line, $1);
            $$ = NULL;
        } else {
            $$ = create_assign_node(create_id_node($1), create_op_node('*', create_id_node($1), $3));
        }
        free($1);
    }
    | ID DIV_ASSIGN expression_expr SEMI
    {
        if (!is_declared($1)) {
            printf("Semantic Error (line %d): Undeclared variable '%s'\n", @1.first_line, $1);
            $$ = NULL;
        } else {
            $$ = create_assign_node(create_id_node($1), create_op_node('/', create_id_node($1), $3));
        }
        free($1);
    }
    ;

expression_statement:
    expression_expr SEMI { $$ = $1; }
    ;

if_statement:
    IF_TOK LPAREN expression_expr RPAREN statement %prec NO_ELSE
    {
        $$ = create_if_node($3, $5, NULL);
    }
    | IF_TOK LPAREN expression_expr RPAREN statement ELSE statement
    {
        $$ = create_if_node($3, $5, $7);
    }
    ;

while_statement:
    WHILE LPAREN expression_expr RPAREN statement
    {
        $$ = create_while_node($3, $5);
    }
    ;

for_statement:
    FOR LPAREN expression_expr SEMI expression_expr SEMI expression_expr RPAREN statement
    {
        $$ = create_for_node($3, $5, $7, $9);
    }
    | FOR LPAREN SEMI expression_expr SEMI expression_expr RPAREN statement
    {
        $$ = create_for_node(NULL, $4, $6, $8);
    }
    | FOR LPAREN expression_expr SEMI expression_expr SEMI RPAREN statement
    {
        $$ = create_for_node($3, $5, NULL, $8);
    }
    | FOR LPAREN SEMI expression_expr SEMI RPAREN statement
    {
        $$ = create_for_node(NULL, $4, NULL, $7);
    }
    ;

return_statement:
    RETURN SEMI
    {
        $$ = create_return_node(NULL);
    }
    | RETURN expression_expr SEMI
    {
        $$ = create_return_node($2);
    }
    ;

block:
    LBRACE { push_scope(); } RBRACE
    { $$ = NULL; pop_scope(); }
    | LBRACE { push_scope(); } block_content RBRACE
    { $$ = $3; pop_scope(); }
    ;

block_content:
    statement                     { $$ = $1; }
    | block_content statement     { $$ = create_block_list_node($1, $2); }
    ;

/* Expression grammar with precedence */

expression_expr:
    logical_or_expr { $$ = $1; }
    | ID ASSIGN expression_expr
    {
        if (!is_declared($1)) {
            printf("Semantic Error (line %d): Undeclared variable '%s'\n", @1.first_line, $1);
            $$ = NULL;
        } else {
            $$ = create_assign_node(create_id_node($1), $3);
        }
        free($1);
    }
    | ID ADD_ASSIGN expression_expr
    {
        if (!is_declared($1)) { printf("Semantic Error (line %d): Undeclared variable '%s'\n", @1.first_line, $1); $$ = NULL; }
        else { $$ = create_assign_node(create_id_node($1), create_op_node('+', create_id_node($1), $3)); }
        free($1);
    }
    | ID SUB_ASSIGN expression_expr
    {
        if (!is_declared($1)) { printf("Semantic Error (line %d): Undeclared variable '%s'\n", @1.first_line, $1); $$ = NULL; }
        else { $$ = create_assign_node(create_id_node($1), create_op_node('-', create_id_node($1), $3)); }
        free($1);
    }
    | ID MUL_ASSIGN expression_expr
    {
        if (!is_declared($1)) { printf("Semantic Error (line %d): Undeclared variable '%s'\n", @1.first_line, $1); $$ = NULL; }
        else { $$ = create_assign_node(create_id_node($1), create_op_node('*', create_id_node($1), $3)); }
        free($1);
    }
    | ID DIV_ASSIGN expression_expr
    {
        if (!is_declared($1)) { printf("Semantic Error (line %d): Undeclared variable '%s'\n", @1.first_line, $1); $$ = NULL; }
        else { $$ = create_assign_node(create_id_node($1), create_op_node('/', create_id_node($1), $3)); }
        free($1);
    }
    ;

logical_or_expr:
    logical_and_expr { $$ = $1; }
    | logical_or_expr LOGICAL_OR logical_and_expr
    {
        $$ = create_if_node($1, create_num_node(1), $3);
    }
    ;

logical_and_expr:
    equality_expr { $$ = $1; }
    | logical_and_expr LOGICAL_AND equality_expr
    {
        $$ = create_if_node($1, $3, create_num_node(0));
    }
    ;

equality_expr:
    relational_expr { $$ = $1; }
    | equality_expr EQ relational_expr { $$ = create_op_node('e', $1, $3); }
    | equality_expr NEQ relational_expr { $$ = create_op_node('n', $1, $3); }
    ;

relational_expr:
    additive_expr { $$ = $1; }
    | relational_expr LT additive_expr { $$ = create_op_node('<', $1, $3); }
    | relational_expr GT additive_expr { $$ = create_op_node('>', $1, $3); }
    | relational_expr LEQ additive_expr { $$ = create_op_node('l', $1, $3); }
    | relational_expr GEQ additive_expr { $$ = create_op_node('g', $1, $3); }
    ;

additive_expr:
    multiplicative_expr { $$ = $1; }
    | additive_expr PLUS multiplicative_expr { $$ = create_op_node('+', $1, $3); }
    | additive_expr MINUS multiplicative_expr { $$ = create_op_node('-', $1, $3); }
    ;

multiplicative_expr:
    unary_expr { $$ = $1; }
    | multiplicative_expr MUL unary_expr { $$ = create_op_node('*', $1, $3); }
    | multiplicative_expr DIV unary_expr { $$ = create_op_node('/', $1, $3); }
    | multiplicative_expr MOD unary_expr { $$ = create_op_node('%', $1, $3); }
    ;

unary_expr:
    postfix_expr { $$ = $1; }
    | LOGICAL_NOT unary_expr
    {
        $$ = create_op_node('e', $2, create_num_node(0));
    }
    | MINUS unary_expr %prec UMINUS
    {
        $$ = create_op_node('-', create_num_node(0), $2);
    }
    | ADDR unary_expr
    {
        $$ = $2;
    }
    | INCREMENT unary_expr
    {
        if ($2 && $2->type == NODE_ID) {
            $$ = create_pre_inc_node($2->name);
            free_ast($2);
        } else {
            printf("Semantic Error (line %d): Invalid lvalue for ++", @1.first_line);
            $$ = NULL;
        }
    }
    | DECREMENT unary_expr
    {
        if ($2 && $2->type == NODE_ID) {
            $$ = create_pre_dec_node($2->name);
            free_ast($2);
        } else {
            printf("Semantic Error (line %d): Invalid lvalue for --", @1.first_line);
            $$ = NULL;
        }
    }
    ;

postfix_expr:
    primary_expr { $$ = $1; }
    | postfix_expr INCREMENT
    {
        if ($1 && $1->type == NODE_ID) {
            $$ = create_post_inc_node($1->name);
            free_ast($1);
        } else {
            printf("Semantic Error (line %d): Invalid lvalue for increment\n", @1.first_line);
            $$ = NULL;
        }
    }
    | postfix_expr DECREMENT
    {
        if ($1 && $1->type == NODE_ID) {
            $$ = create_post_dec_node($1->name);
            free_ast($1);
        } else {
            printf("Semantic Error (line %d): Invalid lvalue for decrement\n", @1.first_line);
            $$ = NULL;
        }
    }
    | postfix_expr LPAREN arg_list_opt RPAREN
    {
        if ($1 && $1->type == NODE_ID) {
            $$ = create_call_node($1->name, $3);
            free_ast($1);
        } else {
            printf("Semantic Error (line %d): Invalid function call\n", @1.first_line);
            $$ = NULL;
        }
    }
    ;

primary_expr:
    NUMBER
    {
        $$ = create_num_node($1);
    }
    | ID
    {
        if (!is_declared($1)) {
            printf("Semantic Error (line %d): Undeclared variable '%s'\n", @1.first_line, $1);
            $$ = NULL;
        } else {
            $$ = create_id_node($1);
        }
        free($1);
    }
    | STRING
    {
        $$ = create_string_node($1);
        free($1);
    }
    | LPAREN expression_expr RPAREN
    {
        $$ = $2;
    }
    ;

arg_list_opt:
    { $$ = NULL; }
    | arg_list { $$ = $1; }
    ;

arg_list:
    expression_expr
    {
        $$ = create_call_arg_node($1, NULL);
    }
    | arg_list COMMA expression_expr
    {
        $$ = create_call_arg_node($3, $1);
    }
    ;

%%
