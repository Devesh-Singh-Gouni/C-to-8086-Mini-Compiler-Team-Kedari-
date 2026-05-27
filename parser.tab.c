/* A Bison parser, made by GNU Bison 3.7.4.  */

/* Bison implementation for Yacc-like parsers in C

   Copyright (C) 1984, 1989-1990, 2000-2015, 2018-2020 Free Software Foundation,
   Inc.

   This program is free software: you can redistribute it and/or modify
   it under the terms of the GNU General Public License as published by
   the Free Software Foundation, either version 3 of the License, or
   (at your option) any later version.

   This program is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
   GNU General Public License for more details.

   You should have received a copy of the GNU General Public License
   along with this program.  If not, see <http://www.gnu.org/licenses/>.  */

/* As a special exception, you may create a larger work that contains
   part or all of the Bison parser skeleton and distribute that work
   under terms of your choice, so long as that work isn't itself a
   parser generator using the skeleton or a modified version thereof
   as a parser skeleton.  Alternatively, if you modify or redistribute
   the parser skeleton itself, you may (at your option) remove this
   special exception, which will cause the skeleton and the resulting
   Bison output files to be licensed under the GNU General Public
   License without this special exception.

   This special exception was added by the Free Software Foundation in
   version 2.2 of Bison.  */

/* C LALR(1) parser skeleton written by Richard Stallman, by
   simplifying the original so-called "semantic" parser.  */

/* DO NOT RELY ON FEATURES THAT ARE NOT DOCUMENTED in the manual,
   especially those whose name start with YY_ or yy_.  They are
   private implementation details that can be changed or removed.  */

/* All symbols defined below should begin with yy or YY, to avoid
   infringing on user name space.  This should be done even for local
   variables, as they might otherwise be expanded by user macros.
   There are some unavoidable exceptions within include files to
   define necessary library symbols; they are noted "INFRINGES ON
   USER NAME SPACE" below.  */

/* Identify Bison output, and Bison version.  */
#define YYBISON 30704

/* Bison version string.  */
#define YYBISON_VERSION "3.7.4"

/* Skeleton name.  */
#define YYSKELETON_NAME "yacc.c"

/* Pure parsers.  */
#define YYPURE 0

/* Push parsers.  */
#define YYPUSH 0

/* Pull parsers.  */
#define YYPULL 1




/* First part of user prologue.  */
#line 1 "parser.y"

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

#line 88 "parser.tab.c"

# ifndef YY_CAST
#  ifdef __cplusplus
#   define YY_CAST(Type, Val) static_cast<Type> (Val)
#   define YY_REINTERPRET_CAST(Type, Val) reinterpret_cast<Type> (Val)
#  else
#   define YY_CAST(Type, Val) ((Type) (Val))
#   define YY_REINTERPRET_CAST(Type, Val) ((Type) (Val))
#  endif
# endif
# ifndef YY_NULLPTR
#  if defined __cplusplus
#   if 201103L <= __cplusplus
#    define YY_NULLPTR nullptr
#   else
#    define YY_NULLPTR 0
#   endif
#  else
#   define YY_NULLPTR ((void*)0)
#  endif
# endif

#include "parser.tab.h"
/* Symbol kind.  */
enum yysymbol_kind_t
{
  YYSYMBOL_YYEMPTY = -2,
  YYSYMBOL_YYEOF = 0,                      /* "end of file"  */
  YYSYMBOL_YYerror = 1,                    /* error  */
  YYSYMBOL_YYUNDEF = 2,                    /* "invalid token"  */
  YYSYMBOL_NUMBER = 3,                     /* NUMBER  */
  YYSYMBOL_ID = 4,                         /* ID  */
  YYSYMBOL_STRING = 5,                     /* STRING  */
  YYSYMBOL_TYPE_INT = 6,                   /* TYPE_INT  */
  YYSYMBOL_TYPE_CHAR = 7,                  /* TYPE_CHAR  */
  YYSYMBOL_TYPE_VOID = 8,                  /* TYPE_VOID  */
  YYSYMBOL_IF_TOK = 9,                     /* IF_TOK  */
  YYSYMBOL_ELSE = 10,                      /* ELSE  */
  YYSYMBOL_WHILE = 11,                     /* WHILE  */
  YYSYMBOL_FOR = 12,                       /* FOR  */
  YYSYMBOL_RETURN = 13,                    /* RETURN  */
  YYSYMBOL_BREAK = 14,                     /* BREAK  */
  YYSYMBOL_CONTINUE = 15,                  /* CONTINUE  */
  YYSYMBOL_INCREMENT = 16,                 /* INCREMENT  */
  YYSYMBOL_DECREMENT = 17,                 /* DECREMENT  */
  YYSYMBOL_LEQ = 18,                       /* LEQ  */
  YYSYMBOL_GEQ = 19,                       /* GEQ  */
  YYSYMBOL_EQ = 20,                        /* EQ  */
  YYSYMBOL_NEQ = 21,                       /* NEQ  */
  YYSYMBOL_LOGICAL_AND = 22,               /* LOGICAL_AND  */
  YYSYMBOL_LOGICAL_OR = 23,                /* LOGICAL_OR  */
  YYSYMBOL_LOGICAL_NOT = 24,               /* LOGICAL_NOT  */
  YYSYMBOL_ADDR = 25,                      /* ADDR  */
  YYSYMBOL_MOD = 26,                       /* MOD  */
  YYSYMBOL_ADD_ASSIGN = 27,                /* ADD_ASSIGN  */
  YYSYMBOL_SUB_ASSIGN = 28,                /* SUB_ASSIGN  */
  YYSYMBOL_MUL_ASSIGN = 29,                /* MUL_ASSIGN  */
  YYSYMBOL_DIV_ASSIGN = 30,                /* DIV_ASSIGN  */
  YYSYMBOL_COMMA = 31,                     /* COMMA  */
  YYSYMBOL_LBRACKET = 32,                  /* LBRACKET  */
  YYSYMBOL_RBRACKET = 33,                  /* RBRACKET  */
  YYSYMBOL_PLUS = 34,                      /* PLUS  */
  YYSYMBOL_MINUS = 35,                     /* MINUS  */
  YYSYMBOL_MUL = 36,                       /* MUL  */
  YYSYMBOL_DIV = 37,                       /* DIV  */
  YYSYMBOL_ASSIGN = 38,                    /* ASSIGN  */
  YYSYMBOL_SEMI = 39,                      /* SEMI  */
  YYSYMBOL_GT = 40,                        /* GT  */
  YYSYMBOL_LT = 41,                        /* LT  */
  YYSYMBOL_LPAREN = 42,                    /* LPAREN  */
  YYSYMBOL_RPAREN = 43,                    /* RPAREN  */
  YYSYMBOL_LBRACE = 44,                    /* LBRACE  */
  YYSYMBOL_RBRACE = 45,                    /* RBRACE  */
  YYSYMBOL_NO_ELSE = 46,                   /* NO_ELSE  */
  YYSYMBOL_UMINUS = 47,                    /* UMINUS  */
  YYSYMBOL_YYACCEPT = 48,                  /* $accept  */
  YYSYMBOL_program = 49,                   /* program  */
  YYSYMBOL_top_level_list = 50,            /* top_level_list  */
  YYSYMBOL_top_level = 51,                 /* top_level  */
  YYSYMBOL_function_definition = 52,       /* function_definition  */
  YYSYMBOL_type = 53,                      /* type  */
  YYSYMBOL_statement = 54,                 /* statement  */
  YYSYMBOL_declaration = 55,               /* declaration  */
  YYSYMBOL_56_1 = 56,                      /* $@1  */
  YYSYMBOL_57_2 = 57,                      /* $@2  */
  YYSYMBOL_decl_list = 58,                 /* decl_list  */
  YYSYMBOL_assignment_statement = 59,      /* assignment_statement  */
  YYSYMBOL_expression_statement = 60,      /* expression_statement  */
  YYSYMBOL_if_statement = 61,              /* if_statement  */
  YYSYMBOL_while_statement = 62,           /* while_statement  */
  YYSYMBOL_for_statement = 63,             /* for_statement  */
  YYSYMBOL_return_statement = 64,          /* return_statement  */
  YYSYMBOL_block = 65,                     /* block  */
  YYSYMBOL_66_3 = 66,                      /* $@3  */
  YYSYMBOL_67_4 = 67,                      /* $@4  */
  YYSYMBOL_block_content = 68,             /* block_content  */
  YYSYMBOL_expression_expr = 69,           /* expression_expr  */
  YYSYMBOL_logical_or_expr = 70,           /* logical_or_expr  */
  YYSYMBOL_logical_and_expr = 71,          /* logical_and_expr  */
  YYSYMBOL_equality_expr = 72,             /* equality_expr  */
  YYSYMBOL_relational_expr = 73,           /* relational_expr  */
  YYSYMBOL_additive_expr = 74,             /* additive_expr  */
  YYSYMBOL_multiplicative_expr = 75,       /* multiplicative_expr  */
  YYSYMBOL_unary_expr = 76,                /* unary_expr  */
  YYSYMBOL_postfix_expr = 77,              /* postfix_expr  */
  YYSYMBOL_primary_expr = 78,              /* primary_expr  */
  YYSYMBOL_arg_list_opt = 79,              /* arg_list_opt  */
  YYSYMBOL_arg_list = 80                   /* arg_list  */
};
typedef enum yysymbol_kind_t yysymbol_kind_t;




#ifdef short
# undef short
#endif

/* On compilers that do not define __PTRDIFF_MAX__ etc., make sure
   <limits.h> and (if available) <stdint.h> are included
   so that the code can choose integer types of a good width.  */

#ifndef __PTRDIFF_MAX__
# include <limits.h> /* INFRINGES ON USER NAME SPACE */
# if defined __STDC_VERSION__ && 199901 <= __STDC_VERSION__
#  include <stdint.h> /* INFRINGES ON USER NAME SPACE */
#  define YY_STDINT_H
# endif
#endif

/* Narrow types that promote to a signed type and that can represent a
   signed or unsigned integer of at least N bits.  In tables they can
   save space and decrease cache pressure.  Promoting to a signed type
   helps avoid bugs in integer arithmetic.  */

#ifdef __INT_LEAST8_MAX__
typedef __INT_LEAST8_TYPE__ yytype_int8;
#elif defined YY_STDINT_H
typedef int_least8_t yytype_int8;
#else
typedef signed char yytype_int8;
#endif

#ifdef __INT_LEAST16_MAX__
typedef __INT_LEAST16_TYPE__ yytype_int16;
#elif defined YY_STDINT_H
typedef int_least16_t yytype_int16;
#else
typedef short yytype_int16;
#endif

#if defined __UINT_LEAST8_MAX__ && __UINT_LEAST8_MAX__ <= __INT_MAX__
typedef __UINT_LEAST8_TYPE__ yytype_uint8;
#elif (!defined __UINT_LEAST8_MAX__ && defined YY_STDINT_H \
       && UINT_LEAST8_MAX <= INT_MAX)
typedef uint_least8_t yytype_uint8;
#elif !defined __UINT_LEAST8_MAX__ && UCHAR_MAX <= INT_MAX
typedef unsigned char yytype_uint8;
#else
typedef short yytype_uint8;
#endif

#if defined __UINT_LEAST16_MAX__ && __UINT_LEAST16_MAX__ <= __INT_MAX__
typedef __UINT_LEAST16_TYPE__ yytype_uint16;
#elif (!defined __UINT_LEAST16_MAX__ && defined YY_STDINT_H \
       && UINT_LEAST16_MAX <= INT_MAX)
typedef uint_least16_t yytype_uint16;
#elif !defined __UINT_LEAST16_MAX__ && USHRT_MAX <= INT_MAX
typedef unsigned short yytype_uint16;
#else
typedef int yytype_uint16;
#endif

#ifndef YYPTRDIFF_T
# if defined __PTRDIFF_TYPE__ && defined __PTRDIFF_MAX__
#  define YYPTRDIFF_T __PTRDIFF_TYPE__
#  define YYPTRDIFF_MAXIMUM __PTRDIFF_MAX__
# elif defined PTRDIFF_MAX
#  ifndef ptrdiff_t
#   include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  endif
#  define YYPTRDIFF_T ptrdiff_t
#  define YYPTRDIFF_MAXIMUM PTRDIFF_MAX
# else
#  define YYPTRDIFF_T long
#  define YYPTRDIFF_MAXIMUM LONG_MAX
# endif
#endif

#ifndef YYSIZE_T
# ifdef __SIZE_TYPE__
#  define YYSIZE_T __SIZE_TYPE__
# elif defined size_t
#  define YYSIZE_T size_t
# elif defined __STDC_VERSION__ && 199901 <= __STDC_VERSION__
#  include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  define YYSIZE_T size_t
# else
#  define YYSIZE_T unsigned
# endif
#endif

#define YYSIZE_MAXIMUM                                  \
  YY_CAST (YYPTRDIFF_T,                                 \
           (YYPTRDIFF_MAXIMUM < YY_CAST (YYSIZE_T, -1)  \
            ? YYPTRDIFF_MAXIMUM                         \
            : YY_CAST (YYSIZE_T, -1)))

#define YYSIZEOF(X) YY_CAST (YYPTRDIFF_T, sizeof (X))


/* Stored state numbers (used for stacks). */
typedef yytype_uint8 yy_state_t;

/* State numbers in computations.  */
typedef int yy_state_fast_t;

#ifndef YY_
# if defined YYENABLE_NLS && YYENABLE_NLS
#  if ENABLE_NLS
#   include <libintl.h> /* INFRINGES ON USER NAME SPACE */
#   define YY_(Msgid) dgettext ("bison-runtime", Msgid)
#  endif
# endif
# ifndef YY_
#  define YY_(Msgid) Msgid
# endif
#endif


#ifndef YY_ATTRIBUTE_PURE
# if defined __GNUC__ && 2 < __GNUC__ + (96 <= __GNUC_MINOR__)
#  define YY_ATTRIBUTE_PURE __attribute__ ((__pure__))
# else
#  define YY_ATTRIBUTE_PURE
# endif
#endif

#ifndef YY_ATTRIBUTE_UNUSED
# if defined __GNUC__ && 2 < __GNUC__ + (7 <= __GNUC_MINOR__)
#  define YY_ATTRIBUTE_UNUSED __attribute__ ((__unused__))
# else
#  define YY_ATTRIBUTE_UNUSED
# endif
#endif

/* Suppress unused-variable warnings by "using" E.  */
#if ! defined lint || defined __GNUC__
# define YYUSE(E) ((void) (E))
#else
# define YYUSE(E) /* empty */
#endif

#if defined __GNUC__ && ! defined __ICC && 407 <= __GNUC__ * 100 + __GNUC_MINOR__
/* Suppress an incorrect diagnostic about yylval being uninitialized.  */
# define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN                            \
    _Pragma ("GCC diagnostic push")                                     \
    _Pragma ("GCC diagnostic ignored \"-Wuninitialized\"")              \
    _Pragma ("GCC diagnostic ignored \"-Wmaybe-uninitialized\"")
# define YY_IGNORE_MAYBE_UNINITIALIZED_END      \
    _Pragma ("GCC diagnostic pop")
#else
# define YY_INITIAL_VALUE(Value) Value
#endif
#ifndef YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_END
#endif
#ifndef YY_INITIAL_VALUE
# define YY_INITIAL_VALUE(Value) /* Nothing. */
#endif

#if defined __cplusplus && defined __GNUC__ && ! defined __ICC && 6 <= __GNUC__
# define YY_IGNORE_USELESS_CAST_BEGIN                          \
    _Pragma ("GCC diagnostic push")                            \
    _Pragma ("GCC diagnostic ignored \"-Wuseless-cast\"")
# define YY_IGNORE_USELESS_CAST_END            \
    _Pragma ("GCC diagnostic pop")
#endif
#ifndef YY_IGNORE_USELESS_CAST_BEGIN
# define YY_IGNORE_USELESS_CAST_BEGIN
# define YY_IGNORE_USELESS_CAST_END
#endif


#define YY_ASSERT(E) ((void) (0 && (E)))

#if 1

/* The parser invokes alloca or malloc; define the necessary symbols.  */

# ifdef YYSTACK_USE_ALLOCA
#  if YYSTACK_USE_ALLOCA
#   ifdef __GNUC__
#    define YYSTACK_ALLOC __builtin_alloca
#   elif defined __BUILTIN_VA_ARG_INCR
#    include <alloca.h> /* INFRINGES ON USER NAME SPACE */
#   elif defined _AIX
#    define YYSTACK_ALLOC __alloca
#   elif defined _MSC_VER
#    include <malloc.h> /* INFRINGES ON USER NAME SPACE */
#    define alloca _alloca
#   else
#    define YYSTACK_ALLOC alloca
#    if ! defined _ALLOCA_H && ! defined EXIT_SUCCESS
#     include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
      /* Use EXIT_SUCCESS as a witness for stdlib.h.  */
#     ifndef EXIT_SUCCESS
#      define EXIT_SUCCESS 0
#     endif
#    endif
#   endif
#  endif
# endif

# ifdef YYSTACK_ALLOC
   /* Pacify GCC's 'empty if-body' warning.  */
#  define YYSTACK_FREE(Ptr) do { /* empty */; } while (0)
#  ifndef YYSTACK_ALLOC_MAXIMUM
    /* The OS might guarantee only one guard page at the bottom of the stack,
       and a page size can be as small as 4096 bytes.  So we cannot safely
       invoke alloca (N) if N exceeds 4096.  Use a slightly smaller number
       to allow for a few compiler-allocated temporary stack slots.  */
#   define YYSTACK_ALLOC_MAXIMUM 4032 /* reasonable circa 2006 */
#  endif
# else
#  define YYSTACK_ALLOC YYMALLOC
#  define YYSTACK_FREE YYFREE
#  ifndef YYSTACK_ALLOC_MAXIMUM
#   define YYSTACK_ALLOC_MAXIMUM YYSIZE_MAXIMUM
#  endif
#  if (defined __cplusplus && ! defined EXIT_SUCCESS \
       && ! ((defined YYMALLOC || defined malloc) \
             && (defined YYFREE || defined free)))
#   include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
#   ifndef EXIT_SUCCESS
#    define EXIT_SUCCESS 0
#   endif
#  endif
#  ifndef YYMALLOC
#   define YYMALLOC malloc
#   if ! defined malloc && ! defined EXIT_SUCCESS
void *malloc (YYSIZE_T); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
#  ifndef YYFREE
#   define YYFREE free
#   if ! defined free && ! defined EXIT_SUCCESS
void free (void *); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
# endif
#endif /* 1 */

#if (! defined yyoverflow \
     && (! defined __cplusplus \
         || (defined YYLTYPE_IS_TRIVIAL && YYLTYPE_IS_TRIVIAL \
             && defined YYSTYPE_IS_TRIVIAL && YYSTYPE_IS_TRIVIAL)))

/* A type that is properly aligned for any stack member.  */
union yyalloc
{
  yy_state_t yyss_alloc;
  YYSTYPE yyvs_alloc;
  YYLTYPE yyls_alloc;
};

/* The size of the maximum gap between one aligned stack and the next.  */
# define YYSTACK_GAP_MAXIMUM (YYSIZEOF (union yyalloc) - 1)

/* The size of an array large to enough to hold all stacks, each with
   N elements.  */
# define YYSTACK_BYTES(N) \
     ((N) * (YYSIZEOF (yy_state_t) + YYSIZEOF (YYSTYPE) \
             + YYSIZEOF (YYLTYPE)) \
      + 2 * YYSTACK_GAP_MAXIMUM)

# define YYCOPY_NEEDED 1

/* Relocate STACK from its old location to the new one.  The
   local variables YYSIZE and YYSTACKSIZE give the old and new number of
   elements in the stack, and YYPTR gives the new location of the
   stack.  Advance YYPTR to a properly aligned location for the next
   stack.  */
# define YYSTACK_RELOCATE(Stack_alloc, Stack)                           \
    do                                                                  \
      {                                                                 \
        YYPTRDIFF_T yynewbytes;                                         \
        YYCOPY (&yyptr->Stack_alloc, Stack, yysize);                    \
        Stack = &yyptr->Stack_alloc;                                    \
        yynewbytes = yystacksize * YYSIZEOF (*Stack) + YYSTACK_GAP_MAXIMUM; \
        yyptr += yynewbytes / YYSIZEOF (*yyptr);                        \
      }                                                                 \
    while (0)

#endif

#if defined YYCOPY_NEEDED && YYCOPY_NEEDED
/* Copy COUNT objects from SRC to DST.  The source and destination do
   not overlap.  */
# ifndef YYCOPY
#  if defined __GNUC__ && 1 < __GNUC__
#   define YYCOPY(Dst, Src, Count) \
      __builtin_memcpy (Dst, Src, YY_CAST (YYSIZE_T, (Count)) * sizeof (*(Src)))
#  else
#   define YYCOPY(Dst, Src, Count)              \
      do                                        \
        {                                       \
          YYPTRDIFF_T yyi;                      \
          for (yyi = 0; yyi < (Count); yyi++)   \
            (Dst)[yyi] = (Src)[yyi];            \
        }                                       \
      while (0)
#  endif
# endif
#endif /* !YYCOPY_NEEDED */

/* YYFINAL -- State number of the termination state.  */
#define YYFINAL  9
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   255

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  48
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  33
/* YYNRULES -- Number of rules.  */
#define YYNRULES  92
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  175

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   302


/* YYTRANSLATE(TOKEN-NUM) -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex, with out-of-bounds checking.  */
#define YYTRANSLATE(YYX)                                \
  (0 <= (YYX) && (YYX) <= YYMAXUTOK                     \
   ? YY_CAST (yysymbol_kind_t, yytranslate[YYX])        \
   : YYSYMBOL_YYUNDEF)

/* YYTRANSLATE[TOKEN-NUM] -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex.  */
static const yytype_int8 yytranslate[] =
{
       0,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     1,     2,     3,     4,
       5,     6,     7,     8,     9,    10,    11,    12,    13,    14,
      15,    16,    17,    18,    19,    20,    21,    22,    23,    24,
      25,    26,    27,    28,    29,    30,    31,    32,    33,    34,
      35,    36,    37,    38,    39,    40,    41,    42,    43,    44,
      45,    46,    47
};

#if YYDEBUG
  /* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,    79,    79,    83,    84,    88,    92,   110,   111,   112,
     116,   117,   118,   119,   120,   121,   122,   123,   124,   125,
     126,   130,   130,   131,   131,   135,   145,   156,   166,   180,
     190,   200,   210,   220,   233,   237,   241,   248,   255,   259,
     263,   267,   274,   278,   285,   285,   287,   287,   292,   293,
     299,   300,   310,   316,   322,   328,   337,   338,   345,   346,
     353,   354,   355,   359,   360,   361,   362,   363,   367,   368,
     369,   373,   374,   375,   376,   380,   381,   385,   389,   393,
     403,   416,   417,   427,   437,   450,   454,   464,   469,   476,
     477,   481,   485
};
#endif

/** Accessing symbol of state STATE.  */
#define YY_ACCESSING_SYMBOL(State) YY_CAST (yysymbol_kind_t, yystos[State])

#if 1
/* The user-facing name of the symbol whose (internal) number is
   YYSYMBOL.  No bounds checking.  */
static const char *yysymbol_name (yysymbol_kind_t yysymbol) YY_ATTRIBUTE_UNUSED;

/* YYTNAME[SYMBOL-NUM] -- String name of the symbol SYMBOL-NUM.
   First, the terminals, then, starting at YYNTOKENS, nonterminals.  */
static const char *const yytname[] =
{
  "\"end of file\"", "error", "\"invalid token\"", "NUMBER", "ID",
  "STRING", "TYPE_INT", "TYPE_CHAR", "TYPE_VOID", "IF_TOK", "ELSE",
  "WHILE", "FOR", "RETURN", "BREAK", "CONTINUE", "INCREMENT", "DECREMENT",
  "LEQ", "GEQ", "EQ", "NEQ", "LOGICAL_AND", "LOGICAL_OR", "LOGICAL_NOT",
  "ADDR", "MOD", "ADD_ASSIGN", "SUB_ASSIGN", "MUL_ASSIGN", "DIV_ASSIGN",
  "COMMA", "LBRACKET", "RBRACKET", "PLUS", "MINUS", "MUL", "DIV", "ASSIGN",
  "SEMI", "GT", "LT", "LPAREN", "RPAREN", "LBRACE", "RBRACE", "NO_ELSE",
  "UMINUS", "$accept", "program", "top_level_list", "top_level",
  "function_definition", "type", "statement", "declaration", "$@1", "$@2",
  "decl_list", "assignment_statement", "expression_statement",
  "if_statement", "while_statement", "for_statement", "return_statement",
  "block", "$@3", "$@4", "block_content", "expression_expr",
  "logical_or_expr", "logical_and_expr", "equality_expr",
  "relational_expr", "additive_expr", "multiplicative_expr", "unary_expr",
  "postfix_expr", "primary_expr", "arg_list_opt", "arg_list", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#ifdef YYPRINT
/* YYTOKNUM[NUM] -- (External) token number corresponding to the
   (internal) symbol number NUM (which must be that of a token).  */
static const yytype_int16 yytoknum[] =
{
       0,   256,   257,   258,   259,   260,   261,   262,   263,   264,
     265,   266,   267,   268,   269,   270,   271,   272,   273,   274,
     275,   276,   277,   278,   279,   280,   281,   282,   283,   284,
     285,   286,   287,   288,   289,   290,   291,   292,   293,   294,
     295,   296,   297,   298,   299,   300,   301,   302
};
#endif

#define YYPACT_NINF (-46)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-45)

#define yytable_value_is_error(Yyn) \
  0

  /* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
     STATE-NUM.  */
static const yytype_int16 yypact[] =
{
      37,   -46,   -46,   -46,    19,    37,   -46,   -46,    43,   -46,
     -46,    21,   -14,     5,    24,   -46,    50,   135,   -46,   -46,
     -17,   -46,   -46,   -46,    40,    54,    57,   184,    61,    64,
      85,    85,    85,    85,    85,   -46,   213,   -46,   -46,   -46,
     -46,   -46,   -46,   -46,   -46,   -46,    11,    65,    82,    84,
     -13,    33,    45,    35,   -46,    25,   -46,   213,   213,   213,
     213,   213,   103,   103,   213,   213,   208,    30,   -46,    69,
     -46,   -46,   -46,   -46,   -46,   -46,   -46,   -46,    70,   -46,
     -46,   -46,    85,    85,    85,    85,    85,    85,    85,    85,
      85,    85,    85,    85,    85,   -46,   -46,   213,    73,    75,
      76,    80,    83,    88,     9,    23,    78,    86,   213,    92,
     213,   213,   213,   213,   213,   -46,   -46,    84,   -13,    33,
      33,    45,    45,    45,    45,    35,    35,   -46,   -46,   -46,
     -46,    89,   104,   -46,   -46,   -46,   -46,   -46,   213,   130,
     -46,   -46,   135,   135,    97,   213,   -46,   -46,   -46,   -46,
     -46,   -46,   213,   -46,   105,   143,   -46,   151,   106,   -46,
     213,   135,   135,   114,   179,   -46,   -46,   -46,   135,   135,
     115,   -46,   -46,   135,   -46
};

  /* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
     Performed when YYTABLE does not specify something else to do.  Zero
     means the default is an error.  */
static const yytype_int8 yydefact[] =
{
       0,     7,     8,     9,     0,     2,     3,     5,     0,     1,
       4,     0,     0,     0,    46,     6,     0,     0,    45,    85,
      86,    87,    21,    23,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,    20,     0,    48,    11,    12,
      13,    14,    15,    16,    17,    10,     0,     0,    50,    56,
      58,    60,    63,    68,    71,    75,    81,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,    86,    42,     0,
      18,    19,    86,    79,    80,    76,    78,    77,     0,    47,
      49,    34,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,    82,    83,    89,     0,     0,
       0,     0,     0,    25,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,    43,    88,    57,    59,    61,
      62,    66,    67,    65,    64,    69,    70,    74,    72,    73,
      91,     0,    90,    30,    31,    32,    33,    29,     0,     0,
      22,    24,     0,     0,     0,     0,    52,    53,    54,    55,
      51,    84,     0,    26,    27,    35,    37,     0,     0,    92,
       0,     0,     0,     0,     0,    28,    36,    41,     0,     0,
       0,    39,    40,     0,    38
};

  /* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
     -46,   -46,   -46,   156,   -46,   -46,   -45,   -46,   -46,   -46,
      99,   -46,   -46,   -46,   -46,   -46,   -46,   150,   -46,   -46,
     -46,   -27,   -46,    87,    81,     7,   -11,     3,   -28,   -46,
     -46,   -46,   -46
};

  /* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
      -1,     4,     5,     6,     7,     8,    37,    38,    62,    63,
     104,    39,    40,    41,    42,    43,    44,    45,    16,    17,
      46,    47,    48,    49,    50,    51,    52,    53,    54,    55,
      56,   131,   132
};

  /* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
     positive, shift that token.  If negative, reduce the rule whose
     number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
      69,    80,    73,    74,    75,    76,    77,    84,    85,    78,
      57,    58,    59,    60,    19,    20,    21,    22,    23,     9,
      24,    61,    25,    26,    27,    28,    29,    30,    31,    13,
      98,    99,   100,   101,   102,    32,    33,   106,   107,   109,
     139,    95,    96,     1,     2,     3,    34,    11,   140,    14,
      35,    86,    87,    36,   139,    14,    79,   110,   111,   112,
     113,    92,   141,    12,   127,   128,   129,    97,   114,   -44,
     130,    93,    94,    88,    89,   121,   122,   123,   124,    90,
      91,   144,    64,   146,   147,   148,   149,   150,    19,    72,
      21,   119,   120,   125,   126,    18,    65,   155,   156,    66,
      70,    30,    31,    71,    81,    82,    83,   103,   115,    32,
      33,   153,   133,   116,   134,   135,   166,   167,   158,   136,
      34,   142,   137,   171,   172,   159,   138,    36,   174,   143,
     163,   145,   151,   165,   154,   152,   157,   170,    19,    20,
      21,    22,    23,   160,    24,   164,    25,    26,    27,    28,
      29,    30,    31,   161,    19,    67,    21,   168,   173,    32,
      33,    10,   105,    15,   118,     0,     0,    30,    31,   117,
      34,     0,     0,     0,    35,    32,    33,    36,     0,    14,
       0,     0,    19,    67,    21,     0,    34,    19,    67,    21,
       0,     0,     0,    36,   162,    30,    31,     0,     0,     0,
      30,    31,     0,    32,    33,     0,     0,     0,    32,    33,
       0,    19,    67,    21,    34,     0,    19,    67,    21,    34,
       0,    36,   169,    68,    30,    31,    36,     0,     0,    30,
      31,     0,    32,    33,     0,     0,     0,    32,    33,     0,
       0,     0,     0,    34,     0,     0,     0,   108,    34,     0,
      36,     0,     0,     0,     0,    36
};

static const yytype_int16 yycheck[] =
{
      27,    46,    30,    31,    32,    33,    34,    20,    21,    36,
      27,    28,    29,    30,     3,     4,     5,     6,     7,     0,
       9,    38,    11,    12,    13,    14,    15,    16,    17,    43,
      57,    58,    59,    60,    61,    24,    25,    64,    65,    66,
      31,    16,    17,     6,     7,     8,    35,     4,    39,    44,
      39,    18,    19,    42,    31,    44,    45,    27,    28,    29,
      30,    26,    39,    42,    92,    93,    94,    42,    38,    45,
      97,    36,    37,    40,    41,    86,    87,    88,    89,    34,
      35,   108,    42,   110,   111,   112,   113,   114,     3,     4,
       5,    84,    85,    90,    91,    45,    42,   142,   143,    42,
      39,    16,    17,    39,    39,    23,    22,     4,    39,    24,
      25,   138,    39,    43,    39,    39,   161,   162,   145,    39,
      35,    43,    39,   168,   169,   152,    38,    42,   173,    43,
     157,    39,    43,   160,     4,    31,    39,   164,     3,     4,
       5,     6,     7,    38,     9,    39,    11,    12,    13,    14,
      15,    16,    17,    10,     3,     4,     5,    43,    43,    24,
      25,     5,    63,    13,    83,    -1,    -1,    16,    17,    82,
      35,    -1,    -1,    -1,    39,    24,    25,    42,    -1,    44,
      -1,    -1,     3,     4,     5,    -1,    35,     3,     4,     5,
      -1,    -1,    -1,    42,    43,    16,    17,    -1,    -1,    -1,
      16,    17,    -1,    24,    25,    -1,    -1,    -1,    24,    25,
      -1,     3,     4,     5,    35,    -1,     3,     4,     5,    35,
      -1,    42,    43,    39,    16,    17,    42,    -1,    -1,    16,
      17,    -1,    24,    25,    -1,    -1,    -1,    24,    25,    -1,
      -1,    -1,    -1,    35,    -1,    -1,    -1,    39,    35,    -1,
      42,    -1,    -1,    -1,    -1,    42
};

  /* YYSTOS[STATE-NUM] -- The (internal number of the) accessing
     symbol of state STATE-NUM.  */
static const yytype_int8 yystos[] =
{
       0,     6,     7,     8,    49,    50,    51,    52,    53,     0,
      51,     4,    42,    43,    44,    65,    66,    67,    45,     3,
       4,     5,     6,     7,     9,    11,    12,    13,    14,    15,
      16,    17,    24,    25,    35,    39,    42,    54,    55,    59,
      60,    61,    62,    63,    64,    65,    68,    69,    70,    71,
      72,    73,    74,    75,    76,    77,    78,    27,    28,    29,
      30,    38,    56,    57,    42,    42,    42,     4,    39,    69,
      39,    39,     4,    76,    76,    76,    76,    76,    69,    45,
      54,    39,    23,    22,    20,    21,    18,    19,    40,    41,
      34,    35,    26,    36,    37,    16,    17,    42,    69,    69,
      69,    69,    69,     4,    58,    58,    69,    69,    39,    69,
      27,    28,    29,    30,    38,    39,    43,    71,    72,    73,
      73,    74,    74,    74,    74,    75,    75,    76,    76,    76,
      69,    79,    80,    39,    39,    39,    39,    39,    38,    31,
      39,    39,    43,    43,    69,    39,    69,    69,    69,    69,
      69,    43,    31,    69,     4,    54,    54,    39,    69,    69,
      38,    10,    43,    69,    39,    69,    54,    54,    43,    43,
      69,    54,    54,    43,    54
};

  /* YYR1[YYN] -- Symbol number of symbol that rule YYN derives.  */
static const yytype_int8 yyr1[] =
{
       0,    48,    49,    50,    50,    51,    52,    53,    53,    53,
      54,    54,    54,    54,    54,    54,    54,    54,    54,    54,
      54,    56,    55,    57,    55,    58,    58,    58,    58,    59,
      59,    59,    59,    59,    60,    61,    61,    62,    63,    63,
      63,    63,    64,    64,    66,    65,    67,    65,    68,    68,
      69,    69,    69,    69,    69,    69,    70,    70,    71,    71,
      72,    72,    72,    73,    73,    73,    73,    73,    74,    74,
      74,    75,    75,    75,    75,    76,    76,    76,    76,    76,
      76,    77,    77,    77,    77,    78,    78,    78,    78,    79,
      79,    80,    80
};

  /* YYR2[YYN] -- Number of symbols on the right hand side of rule YYN.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     1,     1,     2,     1,     5,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     2,     2,
       1,     0,     4,     0,     4,     1,     3,     3,     5,     4,
       4,     4,     4,     4,     2,     5,     7,     5,     9,     8,
       8,     7,     2,     3,     0,     3,     0,     4,     1,     2,
       1,     3,     3,     3,     3,     3,     1,     3,     1,     3,
       1,     3,     3,     1,     3,     3,     3,     3,     1,     3,
       3,     1,     3,     3,     3,     1,     2,     2,     2,     2,
       2,     1,     2,     2,     4,     1,     1,     1,     3,     0,
       1,     1,     3
};


enum { YYENOMEM = -2 };

#define yyerrok         (yyerrstatus = 0)
#define yyclearin       (yychar = YYEMPTY)

#define YYACCEPT        goto yyacceptlab
#define YYABORT         goto yyabortlab
#define YYERROR         goto yyerrorlab


#define YYRECOVERING()  (!!yyerrstatus)

#define YYBACKUP(Token, Value)                                    \
  do                                                              \
    if (yychar == YYEMPTY)                                        \
      {                                                           \
        yychar = (Token);                                         \
        yylval = (Value);                                         \
        YYPOPSTACK (yylen);                                       \
        yystate = *yyssp;                                         \
        goto yybackup;                                            \
      }                                                           \
    else                                                          \
      {                                                           \
        yyerror (YY_("syntax error: cannot back up")); \
        YYERROR;                                                  \
      }                                                           \
  while (0)

/* Backward compatibility with an undocumented macro.
   Use YYerror or YYUNDEF. */
#define YYERRCODE YYUNDEF

/* YYLLOC_DEFAULT -- Set CURRENT to span from RHS[1] to RHS[N].
   If N is 0, then set CURRENT to the empty location which ends
   the previous symbol: RHS[0] (always defined).  */

#ifndef YYLLOC_DEFAULT
# define YYLLOC_DEFAULT(Current, Rhs, N)                                \
    do                                                                  \
      if (N)                                                            \
        {                                                               \
          (Current).first_line   = YYRHSLOC (Rhs, 1).first_line;        \
          (Current).first_column = YYRHSLOC (Rhs, 1).first_column;      \
          (Current).last_line    = YYRHSLOC (Rhs, N).last_line;         \
          (Current).last_column  = YYRHSLOC (Rhs, N).last_column;       \
        }                                                               \
      else                                                              \
        {                                                               \
          (Current).first_line   = (Current).last_line   =              \
            YYRHSLOC (Rhs, 0).last_line;                                \
          (Current).first_column = (Current).last_column =              \
            YYRHSLOC (Rhs, 0).last_column;                              \
        }                                                               \
    while (0)
#endif

#define YYRHSLOC(Rhs, K) ((Rhs)[K])


/* Enable debugging if requested.  */
#if YYDEBUG

# ifndef YYFPRINTF
#  include <stdio.h> /* INFRINGES ON USER NAME SPACE */
#  define YYFPRINTF fprintf
# endif

# define YYDPRINTF(Args)                        \
do {                                            \
  if (yydebug)                                  \
    YYFPRINTF Args;                             \
} while (0)


/* YY_LOCATION_PRINT -- Print the location on the stream.
   This macro was not mandated originally: define only if we know
   we won't break user code: when these are the locations we know.  */

# ifndef YY_LOCATION_PRINT
#  if defined YYLTYPE_IS_TRIVIAL && YYLTYPE_IS_TRIVIAL

/* Print *YYLOCP on YYO.  Private, do not rely on its existence. */

YY_ATTRIBUTE_UNUSED
static int
yy_location_print_ (FILE *yyo, YYLTYPE const * const yylocp)
{
  int res = 0;
  int end_col = 0 != yylocp->last_column ? yylocp->last_column - 1 : 0;
  if (0 <= yylocp->first_line)
    {
      res += YYFPRINTF (yyo, "%d", yylocp->first_line);
      if (0 <= yylocp->first_column)
        res += YYFPRINTF (yyo, ".%d", yylocp->first_column);
    }
  if (0 <= yylocp->last_line)
    {
      if (yylocp->first_line < yylocp->last_line)
        {
          res += YYFPRINTF (yyo, "-%d", yylocp->last_line);
          if (0 <= end_col)
            res += YYFPRINTF (yyo, ".%d", end_col);
        }
      else if (0 <= end_col && yylocp->first_column < end_col)
        res += YYFPRINTF (yyo, "-%d", end_col);
    }
  return res;
 }

#   define YY_LOCATION_PRINT(File, Loc)          \
  yy_location_print_ (File, &(Loc))

#  else
#   define YY_LOCATION_PRINT(File, Loc) ((void) 0)
#  endif
# endif /* !defined YY_LOCATION_PRINT */


# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)                    \
do {                                                                      \
  if (yydebug)                                                            \
    {                                                                     \
      YYFPRINTF (stderr, "%s ", Title);                                   \
      yy_symbol_print (stderr,                                            \
                  Kind, Value, Location); \
      YYFPRINTF (stderr, "\n");                                           \
    }                                                                     \
} while (0)


/*-----------------------------------.
| Print this symbol's value on YYO.  |
`-----------------------------------*/

static void
yy_symbol_value_print (FILE *yyo,
                       yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep, YYLTYPE const * const yylocationp)
{
  FILE *yyoutput = yyo;
  YYUSE (yyoutput);
  YYUSE (yylocationp);
  if (!yyvaluep)
    return;
# ifdef YYPRINT
  if (yykind < YYNTOKENS)
    YYPRINT (yyo, yytoknum[yykind], *yyvaluep);
# endif
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YYUSE (yykind);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}


/*---------------------------.
| Print this symbol on YYO.  |
`---------------------------*/

static void
yy_symbol_print (FILE *yyo,
                 yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep, YYLTYPE const * const yylocationp)
{
  YYFPRINTF (yyo, "%s %s (",
             yykind < YYNTOKENS ? "token" : "nterm", yysymbol_name (yykind));

  YY_LOCATION_PRINT (yyo, *yylocationp);
  YYFPRINTF (yyo, ": ");
  yy_symbol_value_print (yyo, yykind, yyvaluep, yylocationp);
  YYFPRINTF (yyo, ")");
}

/*------------------------------------------------------------------.
| yy_stack_print -- Print the state stack from its BOTTOM up to its |
| TOP (included).                                                   |
`------------------------------------------------------------------*/

static void
yy_stack_print (yy_state_t *yybottom, yy_state_t *yytop)
{
  YYFPRINTF (stderr, "Stack now");
  for (; yybottom <= yytop; yybottom++)
    {
      int yybot = *yybottom;
      YYFPRINTF (stderr, " %d", yybot);
    }
  YYFPRINTF (stderr, "\n");
}

# define YY_STACK_PRINT(Bottom, Top)                            \
do {                                                            \
  if (yydebug)                                                  \
    yy_stack_print ((Bottom), (Top));                           \
} while (0)


/*------------------------------------------------.
| Report that the YYRULE is going to be reduced.  |
`------------------------------------------------*/

static void
yy_reduce_print (yy_state_t *yyssp, YYSTYPE *yyvsp, YYLTYPE *yylsp,
                 int yyrule)
{
  int yylno = yyrline[yyrule];
  int yynrhs = yyr2[yyrule];
  int yyi;
  YYFPRINTF (stderr, "Reducing stack by rule %d (line %d):\n",
             yyrule - 1, yylno);
  /* The symbols being reduced.  */
  for (yyi = 0; yyi < yynrhs; yyi++)
    {
      YYFPRINTF (stderr, "   $%d = ", yyi + 1);
      yy_symbol_print (stderr,
                       YY_ACCESSING_SYMBOL (+yyssp[yyi + 1 - yynrhs]),
                       &yyvsp[(yyi + 1) - (yynrhs)],
                       &(yylsp[(yyi + 1) - (yynrhs)]));
      YYFPRINTF (stderr, "\n");
    }
}

# define YY_REDUCE_PRINT(Rule)          \
do {                                    \
  if (yydebug)                          \
    yy_reduce_print (yyssp, yyvsp, yylsp, Rule); \
} while (0)

/* Nonzero means print parse trace.  It is left uninitialized so that
   multiple parsers can coexist.  */
int yydebug;
#else /* !YYDEBUG */
# define YYDPRINTF(Args) ((void) 0)
# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)
# define YY_STACK_PRINT(Bottom, Top)
# define YY_REDUCE_PRINT(Rule)
#endif /* !YYDEBUG */


/* YYINITDEPTH -- initial size of the parser's stacks.  */
#ifndef YYINITDEPTH
# define YYINITDEPTH 200
#endif

/* YYMAXDEPTH -- maximum size the stacks can grow to (effective only
   if the built-in stack extension method is used).

   Do not make this value too large; the results are undefined if
   YYSTACK_ALLOC_MAXIMUM < YYSTACK_BYTES (YYMAXDEPTH)
   evaluated with infinite-precision integer arithmetic.  */

#ifndef YYMAXDEPTH
# define YYMAXDEPTH 10000
#endif


/* Context of a parse error.  */
typedef struct
{
  yy_state_t *yyssp;
  yysymbol_kind_t yytoken;
  YYLTYPE *yylloc;
} yypcontext_t;

/* Put in YYARG at most YYARGN of the expected tokens given the
   current YYCTX, and return the number of tokens stored in YYARG.  If
   YYARG is null, return the number of expected tokens (guaranteed to
   be less than YYNTOKENS).  Return YYENOMEM on memory exhaustion.
   Return 0 if there are more than YYARGN expected tokens, yet fill
   YYARG up to YYARGN. */
static int
yypcontext_expected_tokens (const yypcontext_t *yyctx,
                            yysymbol_kind_t yyarg[], int yyargn)
{
  /* Actual size of YYARG. */
  int yycount = 0;
  int yyn = yypact[+*yyctx->yyssp];
  if (!yypact_value_is_default (yyn))
    {
      /* Start YYX at -YYN if negative to avoid negative indexes in
         YYCHECK.  In other words, skip the first -YYN actions for
         this state because they are default actions.  */
      int yyxbegin = yyn < 0 ? -yyn : 0;
      /* Stay within bounds of both yycheck and yytname.  */
      int yychecklim = YYLAST - yyn + 1;
      int yyxend = yychecklim < YYNTOKENS ? yychecklim : YYNTOKENS;
      int yyx;
      for (yyx = yyxbegin; yyx < yyxend; ++yyx)
        if (yycheck[yyx + yyn] == yyx && yyx != YYSYMBOL_YYerror
            && !yytable_value_is_error (yytable[yyx + yyn]))
          {
            if (!yyarg)
              ++yycount;
            else if (yycount == yyargn)
              return 0;
            else
              yyarg[yycount++] = YY_CAST (yysymbol_kind_t, yyx);
          }
    }
  if (yyarg && yycount == 0 && 0 < yyargn)
    yyarg[0] = YYSYMBOL_YYEMPTY;
  return yycount;
}




#ifndef yystrlen
# if defined __GLIBC__ && defined _STRING_H
#  define yystrlen(S) (YY_CAST (YYPTRDIFF_T, strlen (S)))
# else
/* Return the length of YYSTR.  */
static YYPTRDIFF_T
yystrlen (const char *yystr)
{
  YYPTRDIFF_T yylen;
  for (yylen = 0; yystr[yylen]; yylen++)
    continue;
  return yylen;
}
# endif
#endif

#ifndef yystpcpy
# if defined __GLIBC__ && defined _STRING_H && defined _GNU_SOURCE
#  define yystpcpy stpcpy
# else
/* Copy YYSRC to YYDEST, returning the address of the terminating '\0' in
   YYDEST.  */
static char *
yystpcpy (char *yydest, const char *yysrc)
{
  char *yyd = yydest;
  const char *yys = yysrc;

  while ((*yyd++ = *yys++) != '\0')
    continue;

  return yyd - 1;
}
# endif
#endif

#ifndef yytnamerr
/* Copy to YYRES the contents of YYSTR after stripping away unnecessary
   quotes and backslashes, so that it's suitable for yyerror.  The
   heuristic is that double-quoting is unnecessary unless the string
   contains an apostrophe, a comma, or backslash (other than
   backslash-backslash).  YYSTR is taken from yytname.  If YYRES is
   null, do not copy; instead, return the length of what the result
   would have been.  */
static YYPTRDIFF_T
yytnamerr (char *yyres, const char *yystr)
{
  if (*yystr == '"')
    {
      YYPTRDIFF_T yyn = 0;
      char const *yyp = yystr;
      for (;;)
        switch (*++yyp)
          {
          case '\'':
          case ',':
            goto do_not_strip_quotes;

          case '\\':
            if (*++yyp != '\\')
              goto do_not_strip_quotes;
            else
              goto append;

          append:
          default:
            if (yyres)
              yyres[yyn] = *yyp;
            yyn++;
            break;

          case '"':
            if (yyres)
              yyres[yyn] = '\0';
            return yyn;
          }
    do_not_strip_quotes: ;
    }

  if (yyres)
    return yystpcpy (yyres, yystr) - yyres;
  else
    return yystrlen (yystr);
}
#endif


static int
yy_syntax_error_arguments (const yypcontext_t *yyctx,
                           yysymbol_kind_t yyarg[], int yyargn)
{
  /* Actual size of YYARG. */
  int yycount = 0;
  /* There are many possibilities here to consider:
     - If this state is a consistent state with a default action, then
       the only way this function was invoked is if the default action
       is an error action.  In that case, don't check for expected
       tokens because there are none.
     - The only way there can be no lookahead present (in yychar) is if
       this state is a consistent state with a default action.  Thus,
       detecting the absence of a lookahead is sufficient to determine
       that there is no unexpected or expected token to report.  In that
       case, just report a simple "syntax error".
     - Don't assume there isn't a lookahead just because this state is a
       consistent state with a default action.  There might have been a
       previous inconsistent state, consistent state with a non-default
       action, or user semantic action that manipulated yychar.
     - Of course, the expected token list depends on states to have
       correct lookahead information, and it depends on the parser not
       to perform extra reductions after fetching a lookahead from the
       scanner and before detecting a syntax error.  Thus, state merging
       (from LALR or IELR) and default reductions corrupt the expected
       token list.  However, the list is correct for canonical LR with
       one exception: it will still contain any token that will not be
       accepted due to an error action in a later state.
  */
  if (yyctx->yytoken != YYSYMBOL_YYEMPTY)
    {
      int yyn;
      if (yyarg)
        yyarg[yycount] = yyctx->yytoken;
      ++yycount;
      yyn = yypcontext_expected_tokens (yyctx,
                                        yyarg ? yyarg + 1 : yyarg, yyargn - 1);
      if (yyn == YYENOMEM)
        return YYENOMEM;
      else
        yycount += yyn;
    }
  return yycount;
}

/* Copy into *YYMSG, which is of size *YYMSG_ALLOC, an error message
   about the unexpected token YYTOKEN for the state stack whose top is
   YYSSP.

   Return 0 if *YYMSG was successfully written.  Return -1 if *YYMSG is
   not large enough to hold the message.  In that case, also set
   *YYMSG_ALLOC to the required number of bytes.  Return YYENOMEM if the
   required number of bytes is too large to store.  */
static int
yysyntax_error (YYPTRDIFF_T *yymsg_alloc, char **yymsg,
                const yypcontext_t *yyctx)
{
  enum { YYARGS_MAX = 5 };
  /* Internationalized format string. */
  const char *yyformat = YY_NULLPTR;
  /* Arguments of yyformat: reported tokens (one for the "unexpected",
     one per "expected"). */
  yysymbol_kind_t yyarg[YYARGS_MAX];
  /* Cumulated lengths of YYARG.  */
  YYPTRDIFF_T yysize = 0;

  /* Actual size of YYARG. */
  int yycount = yy_syntax_error_arguments (yyctx, yyarg, YYARGS_MAX);
  if (yycount == YYENOMEM)
    return YYENOMEM;

  switch (yycount)
    {
#define YYCASE_(N, S)                       \
      case N:                               \
        yyformat = S;                       \
        break
    default: /* Avoid compiler warnings. */
      YYCASE_(0, YY_("syntax error"));
      YYCASE_(1, YY_("syntax error, unexpected %s"));
      YYCASE_(2, YY_("syntax error, unexpected %s, expecting %s"));
      YYCASE_(3, YY_("syntax error, unexpected %s, expecting %s or %s"));
      YYCASE_(4, YY_("syntax error, unexpected %s, expecting %s or %s or %s"));
      YYCASE_(5, YY_("syntax error, unexpected %s, expecting %s or %s or %s or %s"));
#undef YYCASE_
    }

  /* Compute error message size.  Don't count the "%s"s, but reserve
     room for the terminator.  */
  yysize = yystrlen (yyformat) - 2 * yycount + 1;
  {
    int yyi;
    for (yyi = 0; yyi < yycount; ++yyi)
      {
        YYPTRDIFF_T yysize1
          = yysize + yytnamerr (YY_NULLPTR, yytname[yyarg[yyi]]);
        if (yysize <= yysize1 && yysize1 <= YYSTACK_ALLOC_MAXIMUM)
          yysize = yysize1;
        else
          return YYENOMEM;
      }
  }

  if (*yymsg_alloc < yysize)
    {
      *yymsg_alloc = 2 * yysize;
      if (! (yysize <= *yymsg_alloc
             && *yymsg_alloc <= YYSTACK_ALLOC_MAXIMUM))
        *yymsg_alloc = YYSTACK_ALLOC_MAXIMUM;
      return -1;
    }

  /* Avoid sprintf, as that infringes on the user's name space.
     Don't have undefined behavior even if the translation
     produced a string with the wrong number of "%s"s.  */
  {
    char *yyp = *yymsg;
    int yyi = 0;
    while ((*yyp = *yyformat) != '\0')
      if (*yyp == '%' && yyformat[1] == 's' && yyi < yycount)
        {
          yyp += yytnamerr (yyp, yytname[yyarg[yyi++]]);
          yyformat += 2;
        }
      else
        {
          ++yyp;
          ++yyformat;
        }
  }
  return 0;
}


/*-----------------------------------------------.
| Release the memory associated to this symbol.  |
`-----------------------------------------------*/

static void
yydestruct (const char *yymsg,
            yysymbol_kind_t yykind, YYSTYPE *yyvaluep, YYLTYPE *yylocationp)
{
  YYUSE (yyvaluep);
  YYUSE (yylocationp);
  if (!yymsg)
    yymsg = "Deleting";
  YY_SYMBOL_PRINT (yymsg, yykind, yyvaluep, yylocationp);

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YYUSE (yykind);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}


/* Lookahead token kind.  */
int yychar;

/* The semantic value of the lookahead symbol.  */
YYSTYPE yylval;
/* Location data for the lookahead symbol.  */
YYLTYPE yylloc
# if defined YYLTYPE_IS_TRIVIAL && YYLTYPE_IS_TRIVIAL
  = { 1, 1, 1, 1 }
# endif
;
/* Number of syntax errors so far.  */
int yynerrs;




/*----------.
| yyparse.  |
`----------*/

int
yyparse (void)
{
    yy_state_fast_t yystate = 0;
    /* Number of tokens to shift before error messages enabled.  */
    int yyerrstatus = 0;

    /* Refer to the stacks through separate pointers, to allow yyoverflow
       to reallocate them elsewhere.  */

    /* Their size.  */
    YYPTRDIFF_T yystacksize = YYINITDEPTH;

    /* The state stack: array, bottom, top.  */
    yy_state_t yyssa[YYINITDEPTH];
    yy_state_t *yyss = yyssa;
    yy_state_t *yyssp = yyss;

    /* The semantic value stack: array, bottom, top.  */
    YYSTYPE yyvsa[YYINITDEPTH];
    YYSTYPE *yyvs = yyvsa;
    YYSTYPE *yyvsp = yyvs;

    /* The location stack: array, bottom, top.  */
    YYLTYPE yylsa[YYINITDEPTH];
    YYLTYPE *yyls = yylsa;
    YYLTYPE *yylsp = yyls;

  int yyn;
  /* The return value of yyparse.  */
  int yyresult;
  /* Lookahead symbol kind.  */
  yysymbol_kind_t yytoken = YYSYMBOL_YYEMPTY;
  /* The variables used to return semantic value and location from the
     action routines.  */
  YYSTYPE yyval;
  YYLTYPE yyloc;

  /* The locations where the error started and ended.  */
  YYLTYPE yyerror_range[3];

  /* Buffer for error messages, and its allocated size.  */
  char yymsgbuf[128];
  char *yymsg = yymsgbuf;
  YYPTRDIFF_T yymsg_alloc = sizeof yymsgbuf;

#define YYPOPSTACK(N)   (yyvsp -= (N), yyssp -= (N), yylsp -= (N))

  /* The number of symbols on the RHS of the reduced rule.
     Keep to zero when no symbol should be popped.  */
  int yylen = 0;

  YYDPRINTF ((stderr, "Starting parse\n"));

  yychar = YYEMPTY; /* Cause a token to be read.  */
  yylsp[0] = yylloc;
  goto yysetstate;


/*------------------------------------------------------------.
| yynewstate -- push a new state, which is found in yystate.  |
`------------------------------------------------------------*/
yynewstate:
  /* In all cases, when you get here, the value and location stacks
     have just been pushed.  So pushing a state here evens the stacks.  */
  yyssp++;


/*--------------------------------------------------------------------.
| yysetstate -- set current state (the top of the stack) to yystate.  |
`--------------------------------------------------------------------*/
yysetstate:
  YYDPRINTF ((stderr, "Entering state %d\n", yystate));
  YY_ASSERT (0 <= yystate && yystate < YYNSTATES);
  YY_IGNORE_USELESS_CAST_BEGIN
  *yyssp = YY_CAST (yy_state_t, yystate);
  YY_IGNORE_USELESS_CAST_END
  YY_STACK_PRINT (yyss, yyssp);

  if (yyss + yystacksize - 1 <= yyssp)
#if !defined yyoverflow && !defined YYSTACK_RELOCATE
    goto yyexhaustedlab;
#else
    {
      /* Get the current used size of the three stacks, in elements.  */
      YYPTRDIFF_T yysize = yyssp - yyss + 1;

# if defined yyoverflow
      {
        /* Give user a chance to reallocate the stack.  Use copies of
           these so that the &'s don't force the real ones into
           memory.  */
        yy_state_t *yyss1 = yyss;
        YYSTYPE *yyvs1 = yyvs;
        YYLTYPE *yyls1 = yyls;

        /* Each stack pointer address is followed by the size of the
           data in use in that stack, in bytes.  This used to be a
           conditional around just the two extra args, but that might
           be undefined if yyoverflow is a macro.  */
        yyoverflow (YY_("memory exhausted"),
                    &yyss1, yysize * YYSIZEOF (*yyssp),
                    &yyvs1, yysize * YYSIZEOF (*yyvsp),
                    &yyls1, yysize * YYSIZEOF (*yylsp),
                    &yystacksize);
        yyss = yyss1;
        yyvs = yyvs1;
        yyls = yyls1;
      }
# else /* defined YYSTACK_RELOCATE */
      /* Extend the stack our own way.  */
      if (YYMAXDEPTH <= yystacksize)
        goto yyexhaustedlab;
      yystacksize *= 2;
      if (YYMAXDEPTH < yystacksize)
        yystacksize = YYMAXDEPTH;

      {
        yy_state_t *yyss1 = yyss;
        union yyalloc *yyptr =
          YY_CAST (union yyalloc *,
                   YYSTACK_ALLOC (YY_CAST (YYSIZE_T, YYSTACK_BYTES (yystacksize))));
        if (! yyptr)
          goto yyexhaustedlab;
        YYSTACK_RELOCATE (yyss_alloc, yyss);
        YYSTACK_RELOCATE (yyvs_alloc, yyvs);
        YYSTACK_RELOCATE (yyls_alloc, yyls);
#  undef YYSTACK_RELOCATE
        if (yyss1 != yyssa)
          YYSTACK_FREE (yyss1);
      }
# endif

      yyssp = yyss + yysize - 1;
      yyvsp = yyvs + yysize - 1;
      yylsp = yyls + yysize - 1;

      YY_IGNORE_USELESS_CAST_BEGIN
      YYDPRINTF ((stderr, "Stack size increased to %ld\n",
                  YY_CAST (long, yystacksize)));
      YY_IGNORE_USELESS_CAST_END

      if (yyss + yystacksize - 1 <= yyssp)
        YYABORT;
    }
#endif /* !defined yyoverflow && !defined YYSTACK_RELOCATE */

  if (yystate == YYFINAL)
    YYACCEPT;

  goto yybackup;


/*-----------.
| yybackup.  |
`-----------*/
yybackup:
  /* Do appropriate processing given the current state.  Read a
     lookahead token if we need one and don't already have one.  */

  /* First try to decide what to do without reference to lookahead token.  */
  yyn = yypact[yystate];
  if (yypact_value_is_default (yyn))
    goto yydefault;

  /* Not known => get a lookahead token if don't already have one.  */

  /* YYCHAR is either empty, or end-of-input, or a valid lookahead.  */
  if (yychar == YYEMPTY)
    {
      YYDPRINTF ((stderr, "Reading a token\n"));
      yychar = yylex ();
    }

  if (yychar <= YYEOF)
    {
      yychar = YYEOF;
      yytoken = YYSYMBOL_YYEOF;
      YYDPRINTF ((stderr, "Now at end of input.\n"));
    }
  else if (yychar == YYerror)
    {
      /* The scanner already issued an error message, process directly
         to error recovery.  But do not keep the error token as
         lookahead, it is too special and may lead us to an endless
         loop in error recovery. */
      yychar = YYUNDEF;
      yytoken = YYSYMBOL_YYerror;
      yyerror_range[1] = yylloc;
      goto yyerrlab1;
    }
  else
    {
      yytoken = YYTRANSLATE (yychar);
      YY_SYMBOL_PRINT ("Next token is", yytoken, &yylval, &yylloc);
    }

  /* If the proper action on seeing token YYTOKEN is to reduce or to
     detect an error, take that action.  */
  yyn += yytoken;
  if (yyn < 0 || YYLAST < yyn || yycheck[yyn] != yytoken)
    goto yydefault;
  yyn = yytable[yyn];
  if (yyn <= 0)
    {
      if (yytable_value_is_error (yyn))
        goto yyerrlab;
      yyn = -yyn;
      goto yyreduce;
    }

  /* Count tokens shifted since error; after three, turn off error
     status.  */
  if (yyerrstatus)
    yyerrstatus--;

  /* Shift the lookahead token.  */
  YY_SYMBOL_PRINT ("Shifting", yytoken, &yylval, &yylloc);
  yystate = yyn;
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END
  *++yylsp = yylloc;

  /* Discard the shifted token.  */
  yychar = YYEMPTY;
  goto yynewstate;


/*-----------------------------------------------------------.
| yydefault -- do the default action for the current state.  |
`-----------------------------------------------------------*/
yydefault:
  yyn = yydefact[yystate];
  if (yyn == 0)
    goto yyerrlab;
  goto yyreduce;


/*-----------------------------.
| yyreduce -- do a reduction.  |
`-----------------------------*/
yyreduce:
  /* yyn is the number of a rule to reduce with.  */
  yylen = yyr2[yyn];

  /* If YYLEN is nonzero, implement the default value of the action:
     '$$ = $1'.

     Otherwise, the following line sets YYVAL to garbage.
     This behavior is undocumented and Bison
     users should not rely upon it.  Assigning to YYVAL
     unconditionally makes the parser a bit smaller, and it avoids a
     GCC warning that YYVAL may be used uninitialized.  */
  yyval = yyvsp[1-yylen];

  /* Default location. */
  YYLLOC_DEFAULT (yyloc, (yylsp - yylen), yylen);
  yyerror_range[1] = yyloc;
  YY_REDUCE_PRINT (yyn);
  switch (yyn)
    {
  case 6: /* function_definition: type ID LPAREN RPAREN block  */
#line 93 "parser.y"
    {
        ASTNode* func = create_function_node((yyvsp[-3].id), (yyvsp[0].node));
        printf("--- Function: %s ---\n", (yyvsp[-3].id));
        printf("--- AST ---\n");
        print_ast(func, 0);

        generate_ir(func);
        print_tac();
        generate_asm();
        clear_tac();

        free_ast(func);
        free((yyvsp[-3].id));
    }
#line 1674 "parser.tab.c"
    break;

  case 10: /* statement: block  */
#line 116 "parser.y"
                                  { (yyval.node) = (yyvsp[0].node); }
#line 1680 "parser.tab.c"
    break;

  case 11: /* statement: declaration  */
#line 117 "parser.y"
                                  { (yyval.node) = (yyvsp[0].node); }
#line 1686 "parser.tab.c"
    break;

  case 12: /* statement: assignment_statement  */
#line 118 "parser.y"
                                  { (yyval.node) = (yyvsp[0].node); }
#line 1692 "parser.tab.c"
    break;

  case 13: /* statement: expression_statement  */
#line 119 "parser.y"
                                  { (yyval.node) = (yyvsp[0].node); }
#line 1698 "parser.tab.c"
    break;

  case 14: /* statement: if_statement  */
#line 120 "parser.y"
                                  { (yyval.node) = (yyvsp[0].node); }
#line 1704 "parser.tab.c"
    break;

  case 15: /* statement: while_statement  */
#line 121 "parser.y"
                                  { (yyval.node) = (yyvsp[0].node); }
#line 1710 "parser.tab.c"
    break;

  case 16: /* statement: for_statement  */
#line 122 "parser.y"
                                  { (yyval.node) = (yyvsp[0].node); }
#line 1716 "parser.tab.c"
    break;

  case 17: /* statement: return_statement  */
#line 123 "parser.y"
                                  { (yyval.node) = (yyvsp[0].node); }
#line 1722 "parser.tab.c"
    break;

  case 18: /* statement: BREAK SEMI  */
#line 124 "parser.y"
                                  { (yyval.node) = create_break_node(); }
#line 1728 "parser.tab.c"
    break;

  case 19: /* statement: CONTINUE SEMI  */
#line 125 "parser.y"
                                  { (yyval.node) = create_continue_node(); }
#line 1734 "parser.tab.c"
    break;

  case 20: /* statement: SEMI  */
#line 126 "parser.y"
                                  { (yyval.node) = NULL; }
#line 1740 "parser.tab.c"
    break;

  case 21: /* $@1: %empty  */
#line 130 "parser.y"
             { current_decl_type = "int"; }
#line 1746 "parser.tab.c"
    break;

  case 22: /* declaration: TYPE_INT $@1 decl_list SEMI  */
#line 130 "parser.y"
                                                           { (yyval.node) = (yyvsp[-1].node); }
#line 1752 "parser.tab.c"
    break;

  case 23: /* $@2: %empty  */
#line 131 "parser.y"
                { current_decl_type = "char"; }
#line 1758 "parser.tab.c"
    break;

  case 24: /* declaration: TYPE_CHAR $@2 decl_list SEMI  */
#line 131 "parser.y"
                                                               { (yyval.node) = (yyvsp[-1].node); }
#line 1764 "parser.tab.c"
    break;

  case 25: /* decl_list: ID  */
#line 136 "parser.y"
    {
        if (add_symbol((yyvsp[0].id), current_decl_type, (yylsp[0]).first_line)) {
            (yyval.node) = create_decl_node((yyvsp[0].id));
        } else {
            yyerror("Redeclared variable");
            (yyval.node) = NULL;
        }
        free((yyvsp[0].id));
    }
#line 1778 "parser.tab.c"
    break;

  case 26: /* decl_list: ID ASSIGN expression_expr  */
#line 146 "parser.y"
    {
        if (add_symbol((yyvsp[-2].id), current_decl_type, (yylsp[-2]).first_line)) {
            ASTNode* idn = create_id_node((yyvsp[-2].id));
            (yyval.node) = create_block_list_node(create_decl_node((yyvsp[-2].id)), create_assign_node(idn, (yyvsp[0].node)));
        } else {
            yyerror("Redeclared variable");
            (yyval.node) = NULL;
        }
        free((yyvsp[-2].id));
    }
#line 1793 "parser.tab.c"
    break;

  case 27: /* decl_list: decl_list COMMA ID  */
#line 157 "parser.y"
    {
        if (add_symbol((yyvsp[0].id), current_decl_type, (yylsp[0]).first_line)) {
            (yyval.node) = create_block_list_node((yyvsp[-2].node), create_decl_node((yyvsp[0].id)));
        } else {
            yyerror("Redeclared variable");
            (yyval.node) = (yyvsp[-2].node);
        }
        free((yyvsp[0].id));
    }
#line 1807 "parser.tab.c"
    break;

  case 28: /* decl_list: decl_list COMMA ID ASSIGN expression_expr  */
#line 167 "parser.y"
    {
        if (add_symbol((yyvsp[-2].id), current_decl_type, (yylsp[-2]).first_line)) {
            ASTNode* idn = create_id_node((yyvsp[-2].id));
            (yyval.node) = create_block_list_node((yyvsp[-4].node), create_block_list_node(create_decl_node((yyvsp[-2].id)), create_assign_node(idn, (yyvsp[0].node))));
        } else {
            yyerror("Redeclared variable");
            (yyval.node) = (yyvsp[-4].node);
        }
        free((yyvsp[-2].id));
    }
#line 1822 "parser.tab.c"
    break;

  case 29: /* assignment_statement: ID ASSIGN expression_expr SEMI  */
#line 181 "parser.y"
    {
        if (!is_declared((yyvsp[-3].id))) {
            printf("Semantic Error (line %d): Undeclared variable '%s'\n", (yylsp[-3]).first_line, (yyvsp[-3].id));
            (yyval.node) = NULL;
        } else {
            (yyval.node) = create_assign_node(create_id_node((yyvsp[-3].id)), (yyvsp[-1].node));
        }
        free((yyvsp[-3].id));
    }
#line 1836 "parser.tab.c"
    break;

  case 30: /* assignment_statement: ID ADD_ASSIGN expression_expr SEMI  */
#line 191 "parser.y"
    {
        if (!is_declared((yyvsp[-3].id))) {
            printf("Semantic Error (line %d): Undeclared variable '%s'\n", (yylsp[-3]).first_line, (yyvsp[-3].id));
            (yyval.node) = NULL;
        } else {
            (yyval.node) = create_assign_node(create_id_node((yyvsp[-3].id)), create_op_node('+', create_id_node((yyvsp[-3].id)), (yyvsp[-1].node)));
        }
        free((yyvsp[-3].id));
    }
#line 1850 "parser.tab.c"
    break;

  case 31: /* assignment_statement: ID SUB_ASSIGN expression_expr SEMI  */
#line 201 "parser.y"
    {
        if (!is_declared((yyvsp[-3].id))) {
            printf("Semantic Error (line %d): Undeclared variable '%s'\n", (yylsp[-3]).first_line, (yyvsp[-3].id));
            (yyval.node) = NULL;
        } else {
            (yyval.node) = create_assign_node(create_id_node((yyvsp[-3].id)), create_op_node('-', create_id_node((yyvsp[-3].id)), (yyvsp[-1].node)));
        }
        free((yyvsp[-3].id));
    }
#line 1864 "parser.tab.c"
    break;

  case 32: /* assignment_statement: ID MUL_ASSIGN expression_expr SEMI  */
#line 211 "parser.y"
    {
        if (!is_declared((yyvsp[-3].id))) {
            printf("Semantic Error (line %d): Undeclared variable '%s'\n", (yylsp[-3]).first_line, (yyvsp[-3].id));
            (yyval.node) = NULL;
        } else {
            (yyval.node) = create_assign_node(create_id_node((yyvsp[-3].id)), create_op_node('*', create_id_node((yyvsp[-3].id)), (yyvsp[-1].node)));
        }
        free((yyvsp[-3].id));
    }
#line 1878 "parser.tab.c"
    break;

  case 33: /* assignment_statement: ID DIV_ASSIGN expression_expr SEMI  */
#line 221 "parser.y"
    {
        if (!is_declared((yyvsp[-3].id))) {
            printf("Semantic Error (line %d): Undeclared variable '%s'\n", (yylsp[-3]).first_line, (yyvsp[-3].id));
            (yyval.node) = NULL;
        } else {
            (yyval.node) = create_assign_node(create_id_node((yyvsp[-3].id)), create_op_node('/', create_id_node((yyvsp[-3].id)), (yyvsp[-1].node)));
        }
        free((yyvsp[-3].id));
    }
#line 1892 "parser.tab.c"
    break;

  case 34: /* expression_statement: expression_expr SEMI  */
#line 233 "parser.y"
                         { (yyval.node) = (yyvsp[-1].node); }
#line 1898 "parser.tab.c"
    break;

  case 35: /* if_statement: IF_TOK LPAREN expression_expr RPAREN statement  */
#line 238 "parser.y"
    {
        (yyval.node) = create_if_node((yyvsp[-2].node), (yyvsp[0].node), NULL);
    }
#line 1906 "parser.tab.c"
    break;

  case 36: /* if_statement: IF_TOK LPAREN expression_expr RPAREN statement ELSE statement  */
#line 242 "parser.y"
    {
        (yyval.node) = create_if_node((yyvsp[-4].node), (yyvsp[-2].node), (yyvsp[0].node));
    }
#line 1914 "parser.tab.c"
    break;

  case 37: /* while_statement: WHILE LPAREN expression_expr RPAREN statement  */
#line 249 "parser.y"
    {
        (yyval.node) = create_while_node((yyvsp[-2].node), (yyvsp[0].node));
    }
#line 1922 "parser.tab.c"
    break;

  case 38: /* for_statement: FOR LPAREN expression_expr SEMI expression_expr SEMI expression_expr RPAREN statement  */
#line 256 "parser.y"
    {
        (yyval.node) = create_for_node((yyvsp[-6].node), (yyvsp[-4].node), (yyvsp[-2].node), (yyvsp[0].node));
    }
#line 1930 "parser.tab.c"
    break;

  case 39: /* for_statement: FOR LPAREN SEMI expression_expr SEMI expression_expr RPAREN statement  */
#line 260 "parser.y"
    {
        (yyval.node) = create_for_node(NULL, (yyvsp[-4].node), (yyvsp[-2].node), (yyvsp[0].node));
    }
#line 1938 "parser.tab.c"
    break;

  case 40: /* for_statement: FOR LPAREN expression_expr SEMI expression_expr SEMI RPAREN statement  */
#line 264 "parser.y"
    {
        (yyval.node) = create_for_node((yyvsp[-5].node), (yyvsp[-3].node), NULL, (yyvsp[0].node));
    }
#line 1946 "parser.tab.c"
    break;

  case 41: /* for_statement: FOR LPAREN SEMI expression_expr SEMI RPAREN statement  */
#line 268 "parser.y"
    {
        (yyval.node) = create_for_node(NULL, (yyvsp[-3].node), NULL, (yyvsp[0].node));
    }
#line 1954 "parser.tab.c"
    break;

  case 42: /* return_statement: RETURN SEMI  */
#line 275 "parser.y"
    {
        (yyval.node) = create_return_node(NULL);
    }
#line 1962 "parser.tab.c"
    break;

  case 43: /* return_statement: RETURN expression_expr SEMI  */
#line 279 "parser.y"
    {
        (yyval.node) = create_return_node((yyvsp[-1].node));
    }
#line 1970 "parser.tab.c"
    break;

  case 44: /* $@3: %empty  */
#line 285 "parser.y"
           { push_scope(); }
#line 1976 "parser.tab.c"
    break;

  case 45: /* block: LBRACE $@3 RBRACE  */
#line 286 "parser.y"
    { (yyval.node) = NULL; pop_scope(); }
#line 1982 "parser.tab.c"
    break;

  case 46: /* $@4: %empty  */
#line 287 "parser.y"
             { push_scope(); }
#line 1988 "parser.tab.c"
    break;

  case 47: /* block: LBRACE $@4 block_content RBRACE  */
#line 288 "parser.y"
    { (yyval.node) = (yyvsp[-1].node); pop_scope(); }
#line 1994 "parser.tab.c"
    break;

  case 48: /* block_content: statement  */
#line 292 "parser.y"
                                  { (yyval.node) = (yyvsp[0].node); }
#line 2000 "parser.tab.c"
    break;

  case 49: /* block_content: block_content statement  */
#line 293 "parser.y"
                                  { (yyval.node) = create_block_list_node((yyvsp[-1].node), (yyvsp[0].node)); }
#line 2006 "parser.tab.c"
    break;

  case 50: /* expression_expr: logical_or_expr  */
#line 299 "parser.y"
                    { (yyval.node) = (yyvsp[0].node); }
#line 2012 "parser.tab.c"
    break;

  case 51: /* expression_expr: ID ASSIGN expression_expr  */
#line 301 "parser.y"
    {
        if (!is_declared((yyvsp[-2].id))) {
            printf("Semantic Error (line %d): Undeclared variable '%s'\n", (yylsp[-2]).first_line, (yyvsp[-2].id));
            (yyval.node) = NULL;
        } else {
            (yyval.node) = create_assign_node(create_id_node((yyvsp[-2].id)), (yyvsp[0].node));
        }
        free((yyvsp[-2].id));
    }
#line 2026 "parser.tab.c"
    break;

  case 52: /* expression_expr: ID ADD_ASSIGN expression_expr  */
#line 311 "parser.y"
    {
        if (!is_declared((yyvsp[-2].id))) { printf("Semantic Error (line %d): Undeclared variable '%s'\n", (yylsp[-2]).first_line, (yyvsp[-2].id)); (yyval.node) = NULL; }
        else { (yyval.node) = create_assign_node(create_id_node((yyvsp[-2].id)), create_op_node('+', create_id_node((yyvsp[-2].id)), (yyvsp[0].node))); }
        free((yyvsp[-2].id));
    }
#line 2036 "parser.tab.c"
    break;

  case 53: /* expression_expr: ID SUB_ASSIGN expression_expr  */
#line 317 "parser.y"
    {
        if (!is_declared((yyvsp[-2].id))) { printf("Semantic Error (line %d): Undeclared variable '%s'\n", (yylsp[-2]).first_line, (yyvsp[-2].id)); (yyval.node) = NULL; }
        else { (yyval.node) = create_assign_node(create_id_node((yyvsp[-2].id)), create_op_node('-', create_id_node((yyvsp[-2].id)), (yyvsp[0].node))); }
        free((yyvsp[-2].id));
    }
#line 2046 "parser.tab.c"
    break;

  case 54: /* expression_expr: ID MUL_ASSIGN expression_expr  */
#line 323 "parser.y"
    {
        if (!is_declared((yyvsp[-2].id))) { printf("Semantic Error (line %d): Undeclared variable '%s'\n", (yylsp[-2]).first_line, (yyvsp[-2].id)); (yyval.node) = NULL; }
        else { (yyval.node) = create_assign_node(create_id_node((yyvsp[-2].id)), create_op_node('*', create_id_node((yyvsp[-2].id)), (yyvsp[0].node))); }
        free((yyvsp[-2].id));
    }
#line 2056 "parser.tab.c"
    break;

  case 55: /* expression_expr: ID DIV_ASSIGN expression_expr  */
#line 329 "parser.y"
    {
        if (!is_declared((yyvsp[-2].id))) { printf("Semantic Error (line %d): Undeclared variable '%s'\n", (yylsp[-2]).first_line, (yyvsp[-2].id)); (yyval.node) = NULL; }
        else { (yyval.node) = create_assign_node(create_id_node((yyvsp[-2].id)), create_op_node('/', create_id_node((yyvsp[-2].id)), (yyvsp[0].node))); }
        free((yyvsp[-2].id));
    }
#line 2066 "parser.tab.c"
    break;

  case 56: /* logical_or_expr: logical_and_expr  */
#line 337 "parser.y"
                     { (yyval.node) = (yyvsp[0].node); }
#line 2072 "parser.tab.c"
    break;

  case 57: /* logical_or_expr: logical_or_expr LOGICAL_OR logical_and_expr  */
#line 339 "parser.y"
    {
        (yyval.node) = create_if_node((yyvsp[-2].node), create_num_node(1), (yyvsp[0].node));
    }
#line 2080 "parser.tab.c"
    break;

  case 58: /* logical_and_expr: equality_expr  */
#line 345 "parser.y"
                  { (yyval.node) = (yyvsp[0].node); }
#line 2086 "parser.tab.c"
    break;

  case 59: /* logical_and_expr: logical_and_expr LOGICAL_AND equality_expr  */
#line 347 "parser.y"
    {
        (yyval.node) = create_if_node((yyvsp[-2].node), (yyvsp[0].node), create_num_node(0));
    }
#line 2094 "parser.tab.c"
    break;

  case 60: /* equality_expr: relational_expr  */
#line 353 "parser.y"
                    { (yyval.node) = (yyvsp[0].node); }
#line 2100 "parser.tab.c"
    break;

  case 61: /* equality_expr: equality_expr EQ relational_expr  */
#line 354 "parser.y"
                                       { (yyval.node) = create_op_node('e', (yyvsp[-2].node), (yyvsp[0].node)); }
#line 2106 "parser.tab.c"
    break;

  case 62: /* equality_expr: equality_expr NEQ relational_expr  */
#line 355 "parser.y"
                                        { (yyval.node) = create_op_node('n', (yyvsp[-2].node), (yyvsp[0].node)); }
#line 2112 "parser.tab.c"
    break;

  case 63: /* relational_expr: additive_expr  */
#line 359 "parser.y"
                  { (yyval.node) = (yyvsp[0].node); }
#line 2118 "parser.tab.c"
    break;

  case 64: /* relational_expr: relational_expr LT additive_expr  */
#line 360 "parser.y"
                                       { (yyval.node) = create_op_node('<', (yyvsp[-2].node), (yyvsp[0].node)); }
#line 2124 "parser.tab.c"
    break;

  case 65: /* relational_expr: relational_expr GT additive_expr  */
#line 361 "parser.y"
                                       { (yyval.node) = create_op_node('>', (yyvsp[-2].node), (yyvsp[0].node)); }
#line 2130 "parser.tab.c"
    break;

  case 66: /* relational_expr: relational_expr LEQ additive_expr  */
#line 362 "parser.y"
                                        { (yyval.node) = create_op_node('l', (yyvsp[-2].node), (yyvsp[0].node)); }
#line 2136 "parser.tab.c"
    break;

  case 67: /* relational_expr: relational_expr GEQ additive_expr  */
#line 363 "parser.y"
                                        { (yyval.node) = create_op_node('g', (yyvsp[-2].node), (yyvsp[0].node)); }
#line 2142 "parser.tab.c"
    break;

  case 68: /* additive_expr: multiplicative_expr  */
#line 367 "parser.y"
                        { (yyval.node) = (yyvsp[0].node); }
#line 2148 "parser.tab.c"
    break;

  case 69: /* additive_expr: additive_expr PLUS multiplicative_expr  */
#line 368 "parser.y"
                                             { (yyval.node) = create_op_node('+', (yyvsp[-2].node), (yyvsp[0].node)); }
#line 2154 "parser.tab.c"
    break;

  case 70: /* additive_expr: additive_expr MINUS multiplicative_expr  */
#line 369 "parser.y"
                                              { (yyval.node) = create_op_node('-', (yyvsp[-2].node), (yyvsp[0].node)); }
#line 2160 "parser.tab.c"
    break;

  case 71: /* multiplicative_expr: unary_expr  */
#line 373 "parser.y"
               { (yyval.node) = (yyvsp[0].node); }
#line 2166 "parser.tab.c"
    break;

  case 72: /* multiplicative_expr: multiplicative_expr MUL unary_expr  */
#line 374 "parser.y"
                                         { (yyval.node) = create_op_node('*', (yyvsp[-2].node), (yyvsp[0].node)); }
#line 2172 "parser.tab.c"
    break;

  case 73: /* multiplicative_expr: multiplicative_expr DIV unary_expr  */
#line 375 "parser.y"
                                         { (yyval.node) = create_op_node('/', (yyvsp[-2].node), (yyvsp[0].node)); }
#line 2178 "parser.tab.c"
    break;

  case 74: /* multiplicative_expr: multiplicative_expr MOD unary_expr  */
#line 376 "parser.y"
                                         { (yyval.node) = create_op_node('%', (yyvsp[-2].node), (yyvsp[0].node)); }
#line 2184 "parser.tab.c"
    break;

  case 75: /* unary_expr: postfix_expr  */
#line 380 "parser.y"
                 { (yyval.node) = (yyvsp[0].node); }
#line 2190 "parser.tab.c"
    break;

  case 76: /* unary_expr: LOGICAL_NOT unary_expr  */
#line 382 "parser.y"
    {
        (yyval.node) = create_op_node('e', (yyvsp[0].node), create_num_node(0));
    }
#line 2198 "parser.tab.c"
    break;

  case 77: /* unary_expr: MINUS unary_expr  */
#line 386 "parser.y"
    {
        (yyval.node) = create_op_node('-', create_num_node(0), (yyvsp[0].node));
    }
#line 2206 "parser.tab.c"
    break;

  case 78: /* unary_expr: ADDR unary_expr  */
#line 390 "parser.y"
    {
        (yyval.node) = (yyvsp[0].node);
    }
#line 2214 "parser.tab.c"
    break;

  case 79: /* unary_expr: INCREMENT unary_expr  */
#line 394 "parser.y"
    {
        if ((yyvsp[0].node) && (yyvsp[0].node)->type == NODE_ID) {
            (yyval.node) = create_pre_inc_node((yyvsp[0].node)->name);
            free_ast((yyvsp[0].node));
        } else {
            printf("Semantic Error (line %d): Invalid lvalue for ++", (yylsp[-1]).first_line);
            (yyval.node) = NULL;
        }
    }
#line 2228 "parser.tab.c"
    break;

  case 80: /* unary_expr: DECREMENT unary_expr  */
#line 404 "parser.y"
    {
        if ((yyvsp[0].node) && (yyvsp[0].node)->type == NODE_ID) {
            (yyval.node) = create_pre_dec_node((yyvsp[0].node)->name);
            free_ast((yyvsp[0].node));
        } else {
            printf("Semantic Error (line %d): Invalid lvalue for --", (yylsp[-1]).first_line);
            (yyval.node) = NULL;
        }
    }
#line 2242 "parser.tab.c"
    break;

  case 81: /* postfix_expr: primary_expr  */
#line 416 "parser.y"
                 { (yyval.node) = (yyvsp[0].node); }
#line 2248 "parser.tab.c"
    break;

  case 82: /* postfix_expr: postfix_expr INCREMENT  */
#line 418 "parser.y"
    {
        if ((yyvsp[-1].node) && (yyvsp[-1].node)->type == NODE_ID) {
            (yyval.node) = create_post_inc_node((yyvsp[-1].node)->name);
            free_ast((yyvsp[-1].node));
        } else {
            printf("Semantic Error (line %d): Invalid lvalue for increment\n", (yylsp[-1]).first_line);
            (yyval.node) = NULL;
        }
    }
#line 2262 "parser.tab.c"
    break;

  case 83: /* postfix_expr: postfix_expr DECREMENT  */
#line 428 "parser.y"
    {
        if ((yyvsp[-1].node) && (yyvsp[-1].node)->type == NODE_ID) {
            (yyval.node) = create_post_dec_node((yyvsp[-1].node)->name);
            free_ast((yyvsp[-1].node));
        } else {
            printf("Semantic Error (line %d): Invalid lvalue for decrement\n", (yylsp[-1]).first_line);
            (yyval.node) = NULL;
        }
    }
#line 2276 "parser.tab.c"
    break;

  case 84: /* postfix_expr: postfix_expr LPAREN arg_list_opt RPAREN  */
#line 438 "parser.y"
    {
        if ((yyvsp[-3].node) && (yyvsp[-3].node)->type == NODE_ID) {
            (yyval.node) = create_call_node((yyvsp[-3].node)->name, (yyvsp[-1].node));
            free_ast((yyvsp[-3].node));
        } else {
            printf("Semantic Error (line %d): Invalid function call\n", (yylsp[-3]).first_line);
            (yyval.node) = NULL;
        }
    }
#line 2290 "parser.tab.c"
    break;

  case 85: /* primary_expr: NUMBER  */
#line 451 "parser.y"
    {
        (yyval.node) = create_num_node((yyvsp[0].num));
    }
#line 2298 "parser.tab.c"
    break;

  case 86: /* primary_expr: ID  */
#line 455 "parser.y"
    {
        if (!is_declared((yyvsp[0].id))) {
            printf("Semantic Error (line %d): Undeclared variable '%s'\n", (yylsp[0]).first_line, (yyvsp[0].id));
            (yyval.node) = NULL;
        } else {
            (yyval.node) = create_id_node((yyvsp[0].id));
        }
        free((yyvsp[0].id));
    }
#line 2312 "parser.tab.c"
    break;

  case 87: /* primary_expr: STRING  */
#line 465 "parser.y"
    {
        (yyval.node) = create_string_node((yyvsp[0].id));
        free((yyvsp[0].id));
    }
#line 2321 "parser.tab.c"
    break;

  case 88: /* primary_expr: LPAREN expression_expr RPAREN  */
#line 470 "parser.y"
    {
        (yyval.node) = (yyvsp[-1].node);
    }
#line 2329 "parser.tab.c"
    break;

  case 89: /* arg_list_opt: %empty  */
#line 476 "parser.y"
    { (yyval.node) = NULL; }
#line 2335 "parser.tab.c"
    break;

  case 90: /* arg_list_opt: arg_list  */
#line 477 "parser.y"
               { (yyval.node) = (yyvsp[0].node); }
#line 2341 "parser.tab.c"
    break;

  case 91: /* arg_list: expression_expr  */
#line 482 "parser.y"
    {
        (yyval.node) = create_call_arg_node((yyvsp[0].node), NULL);
    }
#line 2349 "parser.tab.c"
    break;

  case 92: /* arg_list: arg_list COMMA expression_expr  */
#line 486 "parser.y"
    {
        (yyval.node) = create_call_arg_node((yyvsp[0].node), (yyvsp[-2].node));
    }
#line 2357 "parser.tab.c"
    break;


#line 2361 "parser.tab.c"

      default: break;
    }
  /* User semantic actions sometimes alter yychar, and that requires
     that yytoken be updated with the new translation.  We take the
     approach of translating immediately before every use of yytoken.
     One alternative is translating here after every semantic action,
     but that translation would be missed if the semantic action invokes
     YYABORT, YYACCEPT, or YYERROR immediately after altering yychar or
     if it invokes YYBACKUP.  In the case of YYABORT or YYACCEPT, an
     incorrect destructor might then be invoked immediately.  In the
     case of YYERROR or YYBACKUP, subsequent parser actions might lead
     to an incorrect destructor call or verbose syntax error message
     before the lookahead is translated.  */
  YY_SYMBOL_PRINT ("-> $$ =", YY_CAST (yysymbol_kind_t, yyr1[yyn]), &yyval, &yyloc);

  YYPOPSTACK (yylen);
  yylen = 0;

  *++yyvsp = yyval;
  *++yylsp = yyloc;

  /* Now 'shift' the result of the reduction.  Determine what state
     that goes to, based on the state we popped back to and the rule
     number reduced by.  */
  {
    const int yylhs = yyr1[yyn] - YYNTOKENS;
    const int yyi = yypgoto[yylhs] + *yyssp;
    yystate = (0 <= yyi && yyi <= YYLAST && yycheck[yyi] == *yyssp
               ? yytable[yyi]
               : yydefgoto[yylhs]);
  }

  goto yynewstate;


/*--------------------------------------.
| yyerrlab -- here on detecting error.  |
`--------------------------------------*/
yyerrlab:
  /* Make sure we have latest lookahead translation.  See comments at
     user semantic actions for why this is necessary.  */
  yytoken = yychar == YYEMPTY ? YYSYMBOL_YYEMPTY : YYTRANSLATE (yychar);
  /* If not already recovering from an error, report this error.  */
  if (!yyerrstatus)
    {
      ++yynerrs;
      {
        yypcontext_t yyctx
          = {yyssp, yytoken, &yylloc};
        char const *yymsgp = YY_("syntax error");
        int yysyntax_error_status;
        yysyntax_error_status = yysyntax_error (&yymsg_alloc, &yymsg, &yyctx);
        if (yysyntax_error_status == 0)
          yymsgp = yymsg;
        else if (yysyntax_error_status == -1)
          {
            if (yymsg != yymsgbuf)
              YYSTACK_FREE (yymsg);
            yymsg = YY_CAST (char *,
                             YYSTACK_ALLOC (YY_CAST (YYSIZE_T, yymsg_alloc)));
            if (yymsg)
              {
                yysyntax_error_status
                  = yysyntax_error (&yymsg_alloc, &yymsg, &yyctx);
                yymsgp = yymsg;
              }
            else
              {
                yymsg = yymsgbuf;
                yymsg_alloc = sizeof yymsgbuf;
                yysyntax_error_status = YYENOMEM;
              }
          }
        yyerror (yymsgp);
        if (yysyntax_error_status == YYENOMEM)
          goto yyexhaustedlab;
      }
    }

  yyerror_range[1] = yylloc;
  if (yyerrstatus == 3)
    {
      /* If just tried and failed to reuse lookahead token after an
         error, discard it.  */

      if (yychar <= YYEOF)
        {
          /* Return failure if at end of input.  */
          if (yychar == YYEOF)
            YYABORT;
        }
      else
        {
          yydestruct ("Error: discarding",
                      yytoken, &yylval, &yylloc);
          yychar = YYEMPTY;
        }
    }

  /* Else will try to reuse lookahead token after shifting the error
     token.  */
  goto yyerrlab1;


/*---------------------------------------------------.
| yyerrorlab -- error raised explicitly by YYERROR.  |
`---------------------------------------------------*/
yyerrorlab:
  /* Pacify compilers when the user code never invokes YYERROR and the
     label yyerrorlab therefore never appears in user code.  */
  if (0)
    YYERROR;

  /* Do not reclaim the symbols of the rule whose action triggered
     this YYERROR.  */
  YYPOPSTACK (yylen);
  yylen = 0;
  YY_STACK_PRINT (yyss, yyssp);
  yystate = *yyssp;
  goto yyerrlab1;


/*-------------------------------------------------------------.
| yyerrlab1 -- common code for both syntax error and YYERROR.  |
`-------------------------------------------------------------*/
yyerrlab1:
  yyerrstatus = 3;      /* Each real token shifted decrements this.  */

  /* Pop stack until we find a state that shifts the error token.  */
  for (;;)
    {
      yyn = yypact[yystate];
      if (!yypact_value_is_default (yyn))
        {
          yyn += YYSYMBOL_YYerror;
          if (0 <= yyn && yyn <= YYLAST && yycheck[yyn] == YYSYMBOL_YYerror)
            {
              yyn = yytable[yyn];
              if (0 < yyn)
                break;
            }
        }

      /* Pop the current state because it cannot handle the error token.  */
      if (yyssp == yyss)
        YYABORT;

      yyerror_range[1] = *yylsp;
      yydestruct ("Error: popping",
                  YY_ACCESSING_SYMBOL (yystate), yyvsp, yylsp);
      YYPOPSTACK (1);
      yystate = *yyssp;
      YY_STACK_PRINT (yyss, yyssp);
    }

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END

  yyerror_range[2] = yylloc;
  ++yylsp;
  YYLLOC_DEFAULT (*yylsp, yyerror_range, 2);

  /* Shift the error token.  */
  YY_SYMBOL_PRINT ("Shifting", YY_ACCESSING_SYMBOL (yyn), yyvsp, yylsp);

  yystate = yyn;
  goto yynewstate;


/*-------------------------------------.
| yyacceptlab -- YYACCEPT comes here.  |
`-------------------------------------*/
yyacceptlab:
  yyresult = 0;
  goto yyreturn;


/*-----------------------------------.
| yyabortlab -- YYABORT comes here.  |
`-----------------------------------*/
yyabortlab:
  yyresult = 1;
  goto yyreturn;


#if 1
/*-------------------------------------------------.
| yyexhaustedlab -- memory exhaustion comes here.  |
`-------------------------------------------------*/
yyexhaustedlab:
  yyerror (YY_("memory exhausted"));
  yyresult = 2;
  goto yyreturn;
#endif


/*-------------------------------------------------------.
| yyreturn -- parsing is finished, clean up and return.  |
`-------------------------------------------------------*/
yyreturn:
  if (yychar != YYEMPTY)
    {
      /* Make sure we have latest lookahead translation.  See comments at
         user semantic actions for why this is necessary.  */
      yytoken = YYTRANSLATE (yychar);
      yydestruct ("Cleanup: discarding lookahead",
                  yytoken, &yylval, &yylloc);
    }
  /* Do not reclaim the symbols of the rule whose action triggered
     this YYABORT or YYACCEPT.  */
  YYPOPSTACK (yylen);
  YY_STACK_PRINT (yyss, yyssp);
  while (yyssp != yyss)
    {
      yydestruct ("Cleanup: popping",
                  YY_ACCESSING_SYMBOL (+*yyssp), yyvsp, yylsp);
      YYPOPSTACK (1);
    }
#ifndef yyoverflow
  if (yyss != yyssa)
    YYSTACK_FREE (yyss);
#endif
  if (yymsg != yymsgbuf)
    YYSTACK_FREE (yymsg);
  return yyresult;
}

#line 491 "parser.y"

