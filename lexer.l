%{
#include "parser.tab.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "src/common.h"
#define YY_USER_ACTION yylloc.first_line = yylloc.last_line = yylineno;
%}

%option yylineno
%option noyywrap

%%

"/*"(.|\n)*?"*/"      ; /* multi-line comment */
"//".*                ; /* single-line comment */
"#".*                 ; /* skip preprocessor directives */

"int"                 { yylval.num = 0; return TYPE_INT; }
"char"                { yylval.num = 1; return TYPE_CHAR; }
"void"                { yylval.num = 2; return TYPE_VOID; }
"if"                  { return IF_TOK; }
"else"                { return ELSE; }
"while"               { return WHILE; }
"for"                 { return FOR; }
"return"              { return RETURN; }
"break"               { return BREAK; }
"continue"            { return CONTINUE; }

"++"                  { return INCREMENT; }
"--"                  { return DECREMENT; }
"+="                  { return ADD_ASSIGN; }
"-="                  { return SUB_ASSIGN; }
"*="                  { return MUL_ASSIGN; }
"/="                  { return DIV_ASSIGN; }
"||"                  { return LOGICAL_OR; }
"&&"                  { return LOGICAL_AND; }
"!"                   { return LOGICAL_NOT; }
"&"                   { return ADDR; }
"%"                   { return MOD; }

"<="                  { return LEQ; }
">="                  { return GEQ; }
"=="                  { return EQ; }
"!="                  { return NEQ; }
">"                   { return GT; }
"<"                   { return LT; }
"+"                   { return PLUS; }
"-"                   { return MINUS; }
"*"                   { return MUL; }
"/"                   { return DIV; }
"="                   { return ASSIGN; }
";"                   { return SEMI; }
","                   { return COMMA; }

"("                   { return LPAREN; }
")"                   { return RPAREN; }
"{"                   { return LBRACE; }
"}"                   { return RBRACE; }
"["                   { return LBRACKET; }
"]"                   { return RBRACKET; }

[0-9]+                { yylval.num = atoi(yytext); return NUMBER; }
[a-zA-Z_][a-zA-Z0-9_]* { yylval.id = strdup(yytext); if (!yylval.id) { fprintf(stderr, "Out of memory\n"); exit(1); } return ID; }

\"                    {
    char buf[4096];
    int i = 0;
    while (1) {
        int c = input();
        if (c == '"') break;
        if (c == '\\') {
            int esc = input();
            switch (esc) {
                case 'n': buf[i++] = '\n'; break;
                case 't': buf[i++] = '\t'; break;
                case '\\': buf[i++] = '\\'; break;
                case '"': buf[i++] = '"'; break;
                case '0': buf[i++] = '\0'; break;
                default: buf[i++] = esc; break;
            }
        } else if (c == EOF || c == '\n') {
            break;
        } else {
            buf[i++] = c;
        }
    }
    buf[i] = '\0';
    yylval.id = strdup(buf);
    if (!yylval.id) { fprintf(stderr, "Out of memory\n"); exit(1); }
    return STRING;
}

\'(\\.|[^'])\'        {
    if (yytext[1] == '\\') {
        switch (yytext[2]) {
            case 'n': yylval.num = 10; break;
            case 't': yylval.num = 9; break;
            case '0': yylval.num = 0; break;
            case '\\': yylval.num = 92; break;
            case '\'': yylval.num = 39; break;
            default: yylval.num = yytext[2]; break;
        }
    } else {
        yylval.num = yytext[1];
    }
    return NUMBER;
}

[ \t\n\r]+            ; /* ignore whitespace */
.                     { return yytext[0]; }

%%
