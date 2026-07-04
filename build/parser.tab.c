/* A Bison parser, made by GNU Bison 3.8.2.  */

/* Bison implementation for Yacc-like parsers in C

   Copyright (C) 1984, 1989-1990, 2000-2015, 2018-2021 Free Software Foundation,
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
   along with this program.  If not, see <https://www.gnu.org/licenses/>.  */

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
#define YYBISON 30802

/* Bison version string.  */
#define YYBISON_VERSION "3.8.2"

/* Skeleton name.  */
#define YYSKELETON_NAME "yacc.c"

/* Pure parsers.  */
#define YYPURE 0

/* Push parsers.  */
#define YYPUSH 0

/* Pull parsers.  */
#define YYPULL 1




/* First part of user prologue.  */
#line 1 "src/parser.y"

#include "ast.h"
#include <cstdio>
#include <cstring>
#include <memory>

extern int  yylex();
extern int  yyline;
void yyerror(const char* msg);

/* The root of the AST — filled in by the parser */
ASTNode* parseRoot = nullptr;

#line 85 "build/parser.tab.c"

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
  YYSYMBOL_TOK_INT_LIT = 3,                /* TOK_INT_LIT  */
  YYSYMBOL_TOK_FLOAT_LIT = 4,              /* TOK_FLOAT_LIT  */
  YYSYMBOL_TOK_STRING_LIT = 5,             /* TOK_STRING_LIT  */
  YYSYMBOL_TOK_BOOL_LIT = 6,               /* TOK_BOOL_LIT  */
  YYSYMBOL_TOK_IDENT = 7,                  /* TOK_IDENT  */
  YYSYMBOL_TOK_INT_TYPE = 8,               /* TOK_INT_TYPE  */
  YYSYMBOL_TOK_FLOAT_TYPE = 9,             /* TOK_FLOAT_TYPE  */
  YYSYMBOL_TOK_BOOL_TYPE = 10,             /* TOK_BOOL_TYPE  */
  YYSYMBOL_TOK_STRING_TYPE = 11,           /* TOK_STRING_TYPE  */
  YYSYMBOL_TOK_IF = 12,                    /* TOK_IF  */
  YYSYMBOL_TOK_ELSE = 13,                  /* TOK_ELSE  */
  YYSYMBOL_TOK_FOR = 14,                   /* TOK_FOR  */
  YYSYMBOL_TOK_FUNC = 15,                  /* TOK_FUNC  */
  YYSYMBOL_TOK_RETURN = 16,                /* TOK_RETURN  */
  YYSYMBOL_TOK_PRINT = 17,                 /* TOK_PRINT  */
  YYSYMBOL_TOK_EQ = 18,                    /* TOK_EQ  */
  YYSYMBOL_TOK_NEQ = 19,                   /* TOK_NEQ  */
  YYSYMBOL_TOK_LEQ = 20,                   /* TOK_LEQ  */
  YYSYMBOL_TOK_GEQ = 21,                   /* TOK_GEQ  */
  YYSYMBOL_TOK_AND = 22,                   /* TOK_AND  */
  YYSYMBOL_TOK_OR = 23,                    /* TOK_OR  */
  YYSYMBOL_24_ = 24,                       /* '='  */
  YYSYMBOL_25_ = 25,                       /* '<'  */
  YYSYMBOL_26_ = 26,                       /* '>'  */
  YYSYMBOL_27_ = 27,                       /* '+'  */
  YYSYMBOL_28_ = 28,                       /* '-'  */
  YYSYMBOL_29_ = 29,                       /* '*'  */
  YYSYMBOL_30_ = 30,                       /* '/'  */
  YYSYMBOL_31_ = 31,                       /* '%'  */
  YYSYMBOL_32_ = 32,                       /* '!'  */
  YYSYMBOL_UMINUS = 33,                    /* UMINUS  */
  YYSYMBOL_34_ = 34,                       /* ';'  */
  YYSYMBOL_35_ = 35,                       /* '{'  */
  YYSYMBOL_36_ = 36,                       /* '}'  */
  YYSYMBOL_37_ = 37,                       /* '('  */
  YYSYMBOL_38_ = 38,                       /* ')'  */
  YYSYMBOL_39_ = 39,                       /* ','  */
  YYSYMBOL_YYACCEPT = 40,                  /* $accept  */
  YYSYMBOL_program = 41,                   /* program  */
  YYSYMBOL_stmt_list = 42,                 /* stmt_list  */
  YYSYMBOL_stmt = 43,                      /* stmt  */
  YYSYMBOL_block = 44,                     /* block  */
  YYSYMBOL_type = 45,                      /* type  */
  YYSYMBOL_var_decl = 46,                  /* var_decl  */
  YYSYMBOL_assign_stmt = 47,               /* assign_stmt  */
  YYSYMBOL_if_stmt = 48,                   /* if_stmt  */
  YYSYMBOL_for_init = 49,                  /* for_init  */
  YYSYMBOL_for_update = 50,                /* for_update  */
  YYSYMBOL_for_stmt = 51,                  /* for_stmt  */
  YYSYMBOL_print_stmt = 52,                /* print_stmt  */
  YYSYMBOL_expr_list = 53,                 /* expr_list  */
  YYSYMBOL_func_decl = 54,                 /* func_decl  */
  YYSYMBOL_param_list = 55,                /* param_list  */
  YYSYMBOL_param = 56,                     /* param  */
  YYSYMBOL_return_stmt = 57,               /* return_stmt  */
  YYSYMBOL_func_call = 58,                 /* func_call  */
  YYSYMBOL_arg_list = 59,                  /* arg_list  */
  YYSYMBOL_expr = 60,                      /* expr  */
  YYSYMBOL_logic_or = 61,                  /* logic_or  */
  YYSYMBOL_logic_and = 62,                 /* logic_and  */
  YYSYMBOL_equality = 63,                  /* equality  */
  YYSYMBOL_comparison = 64,                /* comparison  */
  YYSYMBOL_term = 65,                      /* term  */
  YYSYMBOL_factor = 66,                    /* factor  */
  YYSYMBOL_unary = 67,                     /* unary  */
  YYSYMBOL_primary = 68                    /* primary  */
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

/* Work around bug in HP-UX 11.23, which defines these macros
   incorrectly for preprocessor constants.  This workaround can likely
   be removed in 2023, as HPE has promised support for HP-UX 11.23
   (aka HP-UX 11i v2) only through the end of 2022; see Table 2 of
   <https://h20195.www2.hpe.com/V2/getpdf.aspx/4AA4-7673ENW.pdf>.  */
#ifdef __hpux
# undef UINT_LEAST8_MAX
# undef UINT_LEAST16_MAX
# define UINT_LEAST8_MAX 255
# define UINT_LEAST16_MAX 65535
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
# define YY_USE(E) ((void) (E))
#else
# define YY_USE(E) /* empty */
#endif

/* Suppress an incorrect diagnostic about yylval being uninitialized.  */
#if defined __GNUC__ && ! defined __ICC && 406 <= __GNUC__ * 100 + __GNUC_MINOR__
# if __GNUC__ * 100 + __GNUC_MINOR__ < 407
#  define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN                           \
    _Pragma ("GCC diagnostic push")                                     \
    _Pragma ("GCC diagnostic ignored \"-Wuninitialized\"")
# else
#  define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN                           \
    _Pragma ("GCC diagnostic push")                                     \
    _Pragma ("GCC diagnostic ignored \"-Wuninitialized\"")              \
    _Pragma ("GCC diagnostic ignored \"-Wmaybe-uninitialized\"")
# endif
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

#if !defined yyoverflow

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
#endif /* !defined yyoverflow */

#if (! defined yyoverflow \
     && (! defined __cplusplus \
         || (defined YYSTYPE_IS_TRIVIAL && YYSTYPE_IS_TRIVIAL)))

/* A type that is properly aligned for any stack member.  */
union yyalloc
{
  yy_state_t yyss_alloc;
  YYSTYPE yyvs_alloc;
};

/* The size of the maximum gap between one aligned stack and the next.  */
# define YYSTACK_GAP_MAXIMUM (YYSIZEOF (union yyalloc) - 1)

/* The size of an array large to enough to hold all stacks, each with
   N elements.  */
# define YYSTACK_BYTES(N) \
     ((N) * (YYSIZEOF (yy_state_t) + YYSIZEOF (YYSTYPE)) \
      + YYSTACK_GAP_MAXIMUM)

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
#define YYFINAL  3
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   152

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  40
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  29
/* YYNRULES -- Number of rules.  */
#define YYNRULES  71
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  138

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   279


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
       2,     2,     2,    32,     2,     2,     2,    31,     2,     2,
      37,    38,    29,    27,    39,    28,     2,    30,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,    34,
      25,    24,    26,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,    35,     2,    36,     2,     2,     2,     2,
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
      15,    16,    17,    18,    19,    20,    21,    22,    23,    33
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,    58,    58,    70,    73,    81,    82,    83,    84,    85,
      86,    87,    88,    92,   103,   104,   105,   106,   111,   116,
     126,   136,   142,   149,   161,   167,   177,   186,   198,   208,
     213,   221,   227,   239,   244,   251,   260,   263,   272,   277,
     288,   293,   300,   303,   304,   314,   315,   325,   326,   331,
     339,   340,   345,   350,   355,   363,   364,   369,   377,   378,
     383,   388,   396,   397,   401,   408,   412,   416,   420,   424,
     428,   429
};
#endif

/** Accessing symbol of state STATE.  */
#define YY_ACCESSING_SYMBOL(State) YY_CAST (yysymbol_kind_t, yystos[State])

#if YYDEBUG || 0
/* The user-facing name of the symbol whose (internal) number is
   YYSYMBOL.  No bounds checking.  */
static const char *yysymbol_name (yysymbol_kind_t yysymbol) YY_ATTRIBUTE_UNUSED;

/* YYTNAME[SYMBOL-NUM] -- String name of the symbol SYMBOL-NUM.
   First, the terminals, then, starting at YYNTOKENS, nonterminals.  */
static const char *const yytname[] =
{
  "\"end of file\"", "error", "\"invalid token\"", "TOK_INT_LIT",
  "TOK_FLOAT_LIT", "TOK_STRING_LIT", "TOK_BOOL_LIT", "TOK_IDENT",
  "TOK_INT_TYPE", "TOK_FLOAT_TYPE", "TOK_BOOL_TYPE", "TOK_STRING_TYPE",
  "TOK_IF", "TOK_ELSE", "TOK_FOR", "TOK_FUNC", "TOK_RETURN", "TOK_PRINT",
  "TOK_EQ", "TOK_NEQ", "TOK_LEQ", "TOK_GEQ", "TOK_AND", "TOK_OR", "'='",
  "'<'", "'>'", "'+'", "'-'", "'*'", "'/'", "'%'", "'!'", "UMINUS", "';'",
  "'{'", "'}'", "'('", "')'", "','", "$accept", "program", "stmt_list",
  "stmt", "block", "type", "var_decl", "assign_stmt", "if_stmt",
  "for_init", "for_update", "for_stmt", "print_stmt", "expr_list",
  "func_decl", "param_list", "param", "return_stmt", "func_call",
  "arg_list", "expr", "logic_or", "logic_and", "equality", "comparison",
  "term", "factor", "unary", "primary", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-62)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-1)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
     -62,    18,   111,   -62,     1,   -62,   -62,   -62,   -62,   -21,
     -13,    88,    16,    12,   -62,    36,   -62,   -62,   -62,   -62,
     -62,   -62,   -62,    26,    63,     4,    63,    76,    45,   -62,
     -62,   -62,   -62,    38,    63,    63,   -62,    63,   -62,    28,
      50,    59,    -5,    51,     6,    25,   -62,   -62,    63,     3,
     -62,    60,   -62,    41,   -62,    69,    91,   117,    95,    99,
     -62,   -62,    93,   -62,    63,    63,    63,    63,    63,    63,
      63,    63,    63,    63,    63,    63,    63,    54,   -62,    63,
     -62,   -62,   -62,    63,   102,    63,   114,    63,    20,   -62,
      59,    -5,    51,    51,     6,     6,     6,     6,    25,    25,
     -62,   -62,   -62,   105,    63,   106,   -62,   -62,   128,   -62,
      63,   108,   102,   136,    75,   -62,   -62,   -62,   -62,    94,
       0,   -62,   137,   -62,   -62,   102,    88,   -62,   -62,   -62,
     121,   109,   -62,   -62,    63,   102,   -62,   -62
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int8 yydefact[] =
{
       3,     0,     2,     1,     0,    14,    15,    16,    17,     0,
       0,     0,     0,     0,     4,     0,     5,     6,     7,     8,
       9,    10,    11,     0,     0,     0,     0,     0,     0,    65,
      66,    67,    68,    69,     0,     0,    36,     0,    70,     0,
      42,    43,    45,    47,    50,    55,    58,    62,     0,     0,
      12,     0,    38,     0,    40,     0,     0,     0,     0,     0,
      64,    63,     0,    37,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,    29,     0,
      18,    20,    39,     0,     0,     0,     0,     0,     0,    71,
      44,    46,    48,    49,    53,    54,    51,    52,    56,    57,
      59,    60,    61,     0,     0,     0,    41,     3,    21,    25,
       0,     0,     0,     0,     0,    33,    28,    30,    19,     0,
       0,    24,     0,    31,    35,     0,     0,    13,    22,    23,
       0,     0,    32,    34,     0,     0,    26,    27
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int8 yypgoto[] =
{
     -62,   -62,    39,   -62,   -61,   -10,   -62,   -62,    29,   -62,
     -62,   -62,   -62,   -62,   -62,   -62,    22,   -62,    -2,   -62,
     -22,   -62,    86,    87,   -27,    64,    17,   -29,   -62
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_uint8 yydefgoto[] =
{
       0,     1,     2,    14,   108,    15,    16,    17,    18,    58,
     131,    19,    20,    77,    21,   114,   115,    22,    38,    53,
      39,    40,    41,    42,    43,    44,    45,    46,    47
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_uint8 yytable[] =
{
      23,    28,    51,    54,    55,    60,    61,    29,    30,    31,
      32,    33,     9,    66,    67,    62,    26,    57,     3,    29,
      30,    31,    32,    33,    27,    24,    78,    79,     5,     6,
       7,     8,    34,    72,    73,   107,    35,    80,    25,    92,
      93,    37,    52,    49,    34,   100,   101,   102,    35,    48,
      36,   123,    59,    37,    74,    75,    76,   105,   112,   128,
      50,   106,    63,   109,   132,   111,    29,    30,    31,    32,
      33,    68,    69,    64,   137,    25,    70,    71,   113,    82,
      83,    65,   117,    56,     5,     6,     7,     8,   121,    98,
      99,    34,   103,   104,    81,    35,     5,     6,     7,     8,
      37,     4,     5,     6,     7,     8,     9,    84,    10,    11,
      12,    13,   136,   125,   126,    85,   113,    23,     4,     5,
       6,     7,     8,     9,    86,    10,    11,    12,    13,    87,
     127,    89,    94,    95,    96,    97,    88,   107,   110,   116,
     118,   120,   122,   124,   130,   134,   119,   135,   133,   129,
      90,     0,    91
};

static const yytype_int16 yycheck[] =
{
       2,    11,    24,    25,    26,    34,    35,     3,     4,     5,
       6,     7,    12,    18,    19,    37,    37,    27,     0,     3,
       4,     5,     6,     7,    37,    24,    48,    24,     8,     9,
      10,    11,    28,    27,    28,    35,    32,    34,    37,    66,
      67,    37,    38,     7,    28,    74,    75,    76,    32,    37,
      34,   112,     7,    37,    29,    30,    31,    79,    38,   120,
      34,    83,    34,    85,   125,    87,     3,     4,     5,     6,
       7,    20,    21,    23,   135,    37,    25,    26,    88,    38,
      39,    22,   104,     7,     8,     9,    10,    11,   110,    72,
      73,    28,    38,    39,    34,    32,     8,     9,    10,    11,
      37,     7,     8,     9,    10,    11,    12,    38,    14,    15,
      16,    17,   134,    38,    39,    24,   126,   119,     7,     8,
       9,    10,    11,    12,     7,    14,    15,    16,    17,    34,
      36,    38,    68,    69,    70,    71,    37,    35,    24,    34,
      34,    13,    34,     7,     7,    24,   107,    38,   126,   120,
      64,    -1,    65
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int8 yystos[] =
{
       0,    41,    42,     0,     7,     8,     9,    10,    11,    12,
      14,    15,    16,    17,    43,    45,    46,    47,    48,    51,
      52,    54,    57,    58,    24,    37,    37,    37,    45,     3,
       4,     5,     6,     7,    28,    32,    34,    37,    58,    60,
      61,    62,    63,    64,    65,    66,    67,    68,    37,     7,
      34,    60,    38,    59,    60,    60,     7,    45,    49,     7,
      67,    67,    60,    34,    23,    22,    18,    19,    20,    21,
      25,    26,    27,    28,    29,    30,    31,    53,    60,    24,
      34,    34,    38,    39,    38,    24,     7,    34,    37,    38,
      62,    63,    64,    64,    65,    65,    65,    65,    66,    66,
      67,    67,    67,    38,    39,    60,    60,    35,    44,    60,
      24,    60,    38,    45,    55,    56,    34,    60,    34,    42,
      13,    60,    34,    44,     7,    38,    39,    36,    44,    48,
       7,    50,    44,    56,    24,    38,    60,    44
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr1[] =
{
       0,    40,    41,    42,    42,    43,    43,    43,    43,    43,
      43,    43,    43,    44,    45,    45,    45,    45,    46,    46,
      47,    48,    48,    48,    49,    49,    50,    51,    52,    53,
      53,    54,    54,    55,    55,    56,    57,    57,    58,    58,
      59,    59,    60,    61,    61,    62,    62,    63,    63,    63,
      64,    64,    64,    64,    64,    65,    65,    65,    66,    66,
      66,    66,    67,    67,    67,    68,    68,    68,    68,    68,
      68,    68
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     1,     0,     2,     1,     1,     1,     1,     1,
       1,     1,     2,     3,     1,     1,     1,     1,     3,     5,
       4,     5,     7,     7,     4,     3,     3,     9,     5,     1,
       3,     6,     7,     1,     3,     2,     2,     3,     3,     4,
       1,     3,     1,     1,     3,     1,     3,     1,     3,     3,
       1,     3,     3,     3,     3,     1,     3,     3,     1,     3,
       3,     3,     1,     2,     2,     1,     1,     1,     1,     1,
       1,     3
};


enum { YYENOMEM = -2 };

#define yyerrok         (yyerrstatus = 0)
#define yyclearin       (yychar = YYEMPTY)

#define YYACCEPT        goto yyacceptlab
#define YYABORT         goto yyabortlab
#define YYERROR         goto yyerrorlab
#define YYNOMEM         goto yyexhaustedlab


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




# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)                    \
do {                                                                      \
  if (yydebug)                                                            \
    {                                                                     \
      YYFPRINTF (stderr, "%s ", Title);                                   \
      yy_symbol_print (stderr,                                            \
                  Kind, Value); \
      YYFPRINTF (stderr, "\n");                                           \
    }                                                                     \
} while (0)


/*-----------------------------------.
| Print this symbol's value on YYO.  |
`-----------------------------------*/

static void
yy_symbol_value_print (FILE *yyo,
                       yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep)
{
  FILE *yyoutput = yyo;
  YY_USE (yyoutput);
  if (!yyvaluep)
    return;
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YY_USE (yykind);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}


/*---------------------------.
| Print this symbol on YYO.  |
`---------------------------*/

static void
yy_symbol_print (FILE *yyo,
                 yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep)
{
  YYFPRINTF (yyo, "%s %s (",
             yykind < YYNTOKENS ? "token" : "nterm", yysymbol_name (yykind));

  yy_symbol_value_print (yyo, yykind, yyvaluep);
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
yy_reduce_print (yy_state_t *yyssp, YYSTYPE *yyvsp,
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
                       &yyvsp[(yyi + 1) - (yynrhs)]);
      YYFPRINTF (stderr, "\n");
    }
}

# define YY_REDUCE_PRINT(Rule)          \
do {                                    \
  if (yydebug)                          \
    yy_reduce_print (yyssp, yyvsp, Rule); \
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






/*-----------------------------------------------.
| Release the memory associated to this symbol.  |
`-----------------------------------------------*/

static void
yydestruct (const char *yymsg,
            yysymbol_kind_t yykind, YYSTYPE *yyvaluep)
{
  YY_USE (yyvaluep);
  if (!yymsg)
    yymsg = "Deleting";
  YY_SYMBOL_PRINT (yymsg, yykind, yyvaluep, yylocationp);

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YY_USE (yykind);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}


/* Lookahead token kind.  */
int yychar;

/* The semantic value of the lookahead symbol.  */
YYSTYPE yylval;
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

  int yyn;
  /* The return value of yyparse.  */
  int yyresult;
  /* Lookahead symbol kind.  */
  yysymbol_kind_t yytoken = YYSYMBOL_YYEMPTY;
  /* The variables used to return semantic value and location from the
     action routines.  */
  YYSTYPE yyval;



#define YYPOPSTACK(N)   (yyvsp -= (N), yyssp -= (N))

  /* The number of symbols on the RHS of the reduced rule.
     Keep to zero when no symbol should be popped.  */
  int yylen = 0;

  YYDPRINTF ((stderr, "Starting parse\n"));

  yychar = YYEMPTY; /* Cause a token to be read.  */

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
    YYNOMEM;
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

        /* Each stack pointer address is followed by the size of the
           data in use in that stack, in bytes.  This used to be a
           conditional around just the two extra args, but that might
           be undefined if yyoverflow is a macro.  */
        yyoverflow (YY_("memory exhausted"),
                    &yyss1, yysize * YYSIZEOF (*yyssp),
                    &yyvs1, yysize * YYSIZEOF (*yyvsp),
                    &yystacksize);
        yyss = yyss1;
        yyvs = yyvs1;
      }
# else /* defined YYSTACK_RELOCATE */
      /* Extend the stack our own way.  */
      if (YYMAXDEPTH <= yystacksize)
        YYNOMEM;
      yystacksize *= 2;
      if (YYMAXDEPTH < yystacksize)
        yystacksize = YYMAXDEPTH;

      {
        yy_state_t *yyss1 = yyss;
        union yyalloc *yyptr =
          YY_CAST (union yyalloc *,
                   YYSTACK_ALLOC (YY_CAST (YYSIZE_T, YYSTACK_BYTES (yystacksize))));
        if (! yyptr)
          YYNOMEM;
        YYSTACK_RELOCATE (yyss_alloc, yyss);
        YYSTACK_RELOCATE (yyvs_alloc, yyvs);
#  undef YYSTACK_RELOCATE
        if (yyss1 != yyssa)
          YYSTACK_FREE (yyss1);
      }
# endif

      yyssp = yyss + yysize - 1;
      yyvsp = yyvs + yysize - 1;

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


  YY_REDUCE_PRINT (yyn);
  switch (yyn)
    {
  case 2: /* program: stmt_list  */
#line 58 "src/parser.y"
                {
        auto* n = new ASTNode(NodeKind::Program, yyline);
        // Move children from the list node into program node
        for (auto& c : (yyvsp[0].node)->children)
            n->children.push_back(std::move(c));
        delete (yyvsp[0].node);
        parseRoot = n;
        (yyval.node) = n;
    }
#line 1240 "build/parser.tab.c"
    break;

  case 3: /* stmt_list: %empty  */
#line 70 "src/parser.y"
                  {
        (yyval.node) = new ASTNode(NodeKind::Program, yyline);
    }
#line 1248 "build/parser.tab.c"
    break;

  case 4: /* stmt_list: stmt_list stmt  */
#line 73 "src/parser.y"
                     {
        (yyvsp[-1].node)->children.emplace_back((yyvsp[0].node));
        (yyval.node) = (yyvsp[-1].node);
    }
#line 1257 "build/parser.tab.c"
    break;

  case 5: /* stmt: var_decl  */
#line 81 "src/parser.y"
                 { (yyval.node) = (yyvsp[0].node); }
#line 1263 "build/parser.tab.c"
    break;

  case 6: /* stmt: assign_stmt  */
#line 82 "src/parser.y"
                  { (yyval.node) = (yyvsp[0].node); }
#line 1269 "build/parser.tab.c"
    break;

  case 7: /* stmt: if_stmt  */
#line 83 "src/parser.y"
                 { (yyval.node) = (yyvsp[0].node); }
#line 1275 "build/parser.tab.c"
    break;

  case 8: /* stmt: for_stmt  */
#line 84 "src/parser.y"
                 { (yyval.node) = (yyvsp[0].node); }
#line 1281 "build/parser.tab.c"
    break;

  case 9: /* stmt: print_stmt  */
#line 85 "src/parser.y"
                 { (yyval.node) = (yyvsp[0].node); }
#line 1287 "build/parser.tab.c"
    break;

  case 10: /* stmt: func_decl  */
#line 86 "src/parser.y"
                 { (yyval.node) = (yyvsp[0].node); }
#line 1293 "build/parser.tab.c"
    break;

  case 11: /* stmt: return_stmt  */
#line 87 "src/parser.y"
                  { (yyval.node) = (yyvsp[0].node); }
#line 1299 "build/parser.tab.c"
    break;

  case 12: /* stmt: func_call ';'  */
#line 88 "src/parser.y"
                    { (yyval.node) = (yyvsp[-1].node); }
#line 1305 "build/parser.tab.c"
    break;

  case 13: /* block: '{' stmt_list '}'  */
#line 92 "src/parser.y"
                        {
        auto* n = new ASTNode(NodeKind::Block, yyline);
        for (auto& c : (yyvsp[-1].node)->children)
            n->children.push_back(std::move(c));
        delete (yyvsp[-1].node);
        (yyval.node) = n;
    }
#line 1317 "build/parser.tab.c"
    break;

  case 14: /* type: TOK_INT_TYPE  */
#line 103 "src/parser.y"
                      { (yyval.dtype) = DataType::Int; }
#line 1323 "build/parser.tab.c"
    break;

  case 15: /* type: TOK_FLOAT_TYPE  */
#line 104 "src/parser.y"
                      { (yyval.dtype) = DataType::Float; }
#line 1329 "build/parser.tab.c"
    break;

  case 16: /* type: TOK_BOOL_TYPE  */
#line 105 "src/parser.y"
                      { (yyval.dtype) = DataType::Bool; }
#line 1335 "build/parser.tab.c"
    break;

  case 17: /* type: TOK_STRING_TYPE  */
#line 106 "src/parser.y"
                      { (yyval.dtype) = DataType::String; }
#line 1341 "build/parser.tab.c"
    break;

  case 18: /* var_decl: type TOK_IDENT ';'  */
#line 111 "src/parser.y"
                         {
        auto* n = new ASTNode(NodeKind::VarDecl, yyline);
        n->declType = (yyvsp[-2].dtype); n->sval = (yyvsp[-1].sval);
        (yyval.node) = n;
    }
#line 1351 "build/parser.tab.c"
    break;

  case 19: /* var_decl: type TOK_IDENT '=' expr ';'  */
#line 116 "src/parser.y"
                                  {
        auto* n = new ASTNode(NodeKind::VarDecl, yyline);
        n->declType = (yyvsp[-4].dtype); n->sval = (yyvsp[-3].sval);
        n->children.emplace_back((yyvsp[-1].node));
        (yyval.node) = n;
    }
#line 1362 "build/parser.tab.c"
    break;

  case 20: /* assign_stmt: TOK_IDENT '=' expr ';'  */
#line 126 "src/parser.y"
                             {
        auto* n = new ASTNode(NodeKind::Assign, yyline);
        n->sval = (yyvsp[-3].sval);
        n->children.emplace_back((yyvsp[-1].node));
        (yyval.node) = n;
    }
#line 1373 "build/parser.tab.c"
    break;

  case 21: /* if_stmt: TOK_IF '(' expr ')' block  */
#line 136 "src/parser.y"
                                {
        auto* n = new ASTNode(NodeKind::If, yyline);
        n->children.emplace_back((yyvsp[-2].node));
        n->children.emplace_back((yyvsp[0].node));
        (yyval.node) = n;
    }
#line 1384 "build/parser.tab.c"
    break;

  case 22: /* if_stmt: TOK_IF '(' expr ')' block TOK_ELSE block  */
#line 142 "src/parser.y"
                                               {
        auto* n = new ASTNode(NodeKind::If, yyline);
        n->children.emplace_back((yyvsp[-4].node));
        n->children.emplace_back((yyvsp[-2].node));
        n->children.emplace_back((yyvsp[0].node));
        (yyval.node) = n;
    }
#line 1396 "build/parser.tab.c"
    break;

  case 23: /* if_stmt: TOK_IF '(' expr ')' block TOK_ELSE if_stmt  */
#line 149 "src/parser.y"
                                                 {
        auto* n = new ASTNode(NodeKind::If, yyline);
        n->children.emplace_back((yyvsp[-4].node));
        n->children.emplace_back((yyvsp[-2].node));
        n->children.emplace_back((yyvsp[0].node));
        (yyval.node) = n;
    }
#line 1408 "build/parser.tab.c"
    break;

  case 24: /* for_init: type TOK_IDENT '=' expr  */
#line 161 "src/parser.y"
                              {
        auto* n = new ASTNode(NodeKind::VarDecl, yyline);
        n->declType = (yyvsp[-3].dtype); n->sval = (yyvsp[-2].sval);
        n->children.emplace_back((yyvsp[0].node));
        (yyval.node) = n;
    }
#line 1419 "build/parser.tab.c"
    break;

  case 25: /* for_init: TOK_IDENT '=' expr  */
#line 167 "src/parser.y"
                         {
        auto* n = new ASTNode(NodeKind::Assign, yyline);
        n->sval = (yyvsp[-2].sval);
        n->children.emplace_back((yyvsp[0].node));
        (yyval.node) = n;
    }
#line 1430 "build/parser.tab.c"
    break;

  case 26: /* for_update: TOK_IDENT '=' expr  */
#line 177 "src/parser.y"
                         {
        auto* n = new ASTNode(NodeKind::Assign, yyline);
        n->sval = (yyvsp[-2].sval);
        n->children.emplace_back((yyvsp[0].node));
        (yyval.node) = n;
    }
#line 1441 "build/parser.tab.c"
    break;

  case 27: /* for_stmt: TOK_FOR '(' for_init ';' expr ';' for_update ')' block  */
#line 186 "src/parser.y"
                                                             {
        auto* n = new ASTNode(NodeKind::For, yyline);
        n->children.emplace_back((yyvsp[-6].node));   // init
        n->children.emplace_back((yyvsp[-4].node));   // condition
        n->children.emplace_back((yyvsp[-2].node));   // update
        n->children.emplace_back((yyvsp[0].node));   // body
        (yyval.node) = n;
    }
#line 1454 "build/parser.tab.c"
    break;

  case 28: /* print_stmt: TOK_PRINT '(' expr_list ')' ';'  */
#line 198 "src/parser.y"
                                      {
        auto* n = new ASTNode(NodeKind::Print, yyline);
        for (auto& c : (yyvsp[-2].node)->children)
            n->children.push_back(std::move(c));
        delete (yyvsp[-2].node);
        (yyval.node) = n;
    }
#line 1466 "build/parser.tab.c"
    break;

  case 29: /* expr_list: expr  */
#line 208 "src/parser.y"
           {
        auto* n = new ASTNode(NodeKind::Program, yyline); // temp container
        n->children.emplace_back((yyvsp[0].node));
        (yyval.node) = n;
    }
#line 1476 "build/parser.tab.c"
    break;

  case 30: /* expr_list: expr_list ',' expr  */
#line 213 "src/parser.y"
                         {
        (yyvsp[-2].node)->children.emplace_back((yyvsp[0].node));
        (yyval.node) = (yyvsp[-2].node);
    }
#line 1485 "build/parser.tab.c"
    break;

  case 31: /* func_decl: TOK_FUNC type TOK_IDENT '(' ')' block  */
#line 221 "src/parser.y"
                                            {
        auto* n = new ASTNode(NodeKind::FuncDecl, yyline);
        n->declType = (yyvsp[-4].dtype); n->sval = (yyvsp[-3].sval);
        n->children.emplace_back((yyvsp[0].node));
        (yyval.node) = n;
    }
#line 1496 "build/parser.tab.c"
    break;

  case 32: /* func_decl: TOK_FUNC type TOK_IDENT '(' param_list ')' block  */
#line 227 "src/parser.y"
                                                       {
        auto* n = new ASTNode(NodeKind::FuncDecl, yyline);
        n->declType = (yyvsp[-5].dtype); n->sval = (yyvsp[-4].sval);
        for (auto& c : (yyvsp[-2].node)->children)
            n->children.push_back(std::move(c));
        delete (yyvsp[-2].node);
        n->children.emplace_back((yyvsp[0].node));
        (yyval.node) = n;
    }
#line 1510 "build/parser.tab.c"
    break;

  case 33: /* param_list: param  */
#line 239 "src/parser.y"
            {
        auto* n = new ASTNode(NodeKind::Program, yyline);
        n->children.emplace_back((yyvsp[0].node));
        (yyval.node) = n;
    }
#line 1520 "build/parser.tab.c"
    break;

  case 34: /* param_list: param_list ',' param  */
#line 244 "src/parser.y"
                           {
        (yyvsp[-2].node)->children.emplace_back((yyvsp[0].node));
        (yyval.node) = (yyvsp[-2].node);
    }
#line 1529 "build/parser.tab.c"
    break;

  case 35: /* param: type TOK_IDENT  */
#line 251 "src/parser.y"
                     {
        auto* n = new ASTNode(NodeKind::VarDecl, yyline);
        n->declType = (yyvsp[-1].dtype); n->sval = (yyvsp[0].sval);
        (yyval.node) = n;
    }
#line 1539 "build/parser.tab.c"
    break;

  case 36: /* return_stmt: TOK_RETURN ';'  */
#line 260 "src/parser.y"
                     {
        (yyval.node) = new ASTNode(NodeKind::Return, yyline);
    }
#line 1547 "build/parser.tab.c"
    break;

  case 37: /* return_stmt: TOK_RETURN expr ';'  */
#line 263 "src/parser.y"
                          {
        auto* n = new ASTNode(NodeKind::Return, yyline);
        n->children.emplace_back((yyvsp[-1].node));
        (yyval.node) = n;
    }
#line 1557 "build/parser.tab.c"
    break;

  case 38: /* func_call: TOK_IDENT '(' ')'  */
#line 272 "src/parser.y"
                        {
        auto* n = new ASTNode(NodeKind::FuncCall, yyline);
        n->sval = (yyvsp[-2].sval);
        (yyval.node) = n;
    }
#line 1567 "build/parser.tab.c"
    break;

  case 39: /* func_call: TOK_IDENT '(' arg_list ')'  */
#line 277 "src/parser.y"
                                 {
        auto* n = new ASTNode(NodeKind::FuncCall, yyline);
        n->sval = (yyvsp[-3].sval);
        for (auto& c : (yyvsp[-1].node)->children)
            n->children.push_back(std::move(c));
        delete (yyvsp[-1].node);
        (yyval.node) = n;
    }
#line 1580 "build/parser.tab.c"
    break;

  case 40: /* arg_list: expr  */
#line 288 "src/parser.y"
           {
        auto* n = new ASTNode(NodeKind::Program, yyline);
        n->children.emplace_back((yyvsp[0].node));
        (yyval.node) = n;
    }
#line 1590 "build/parser.tab.c"
    break;

  case 41: /* arg_list: arg_list ',' expr  */
#line 293 "src/parser.y"
                        {
        (yyvsp[-2].node)->children.emplace_back((yyvsp[0].node));
        (yyval.node) = (yyvsp[-2].node);
    }
#line 1599 "build/parser.tab.c"
    break;

  case 42: /* expr: logic_or  */
#line 300 "src/parser.y"
                     { (yyval.node) = (yyvsp[0].node); }
#line 1605 "build/parser.tab.c"
    break;

  case 43: /* logic_or: logic_and  */
#line 303 "src/parser.y"
                { (yyval.node) = (yyvsp[0].node); }
#line 1611 "build/parser.tab.c"
    break;

  case 44: /* logic_or: logic_or TOK_OR logic_and  */
#line 304 "src/parser.y"
                                {
        auto* n = new ASTNode(NodeKind::BinOp, yyline);
        n->sval = "||";
        n->children.emplace_back((yyvsp[-2].node));
        n->children.emplace_back((yyvsp[0].node));
        (yyval.node) = n;
    }
#line 1623 "build/parser.tab.c"
    break;

  case 45: /* logic_and: equality  */
#line 314 "src/parser.y"
               { (yyval.node) = (yyvsp[0].node); }
#line 1629 "build/parser.tab.c"
    break;

  case 46: /* logic_and: logic_and TOK_AND equality  */
#line 315 "src/parser.y"
                                 {
        auto* n = new ASTNode(NodeKind::BinOp, yyline);
        n->sval = "&&";
        n->children.emplace_back((yyvsp[-2].node));
        n->children.emplace_back((yyvsp[0].node));
        (yyval.node) = n;
    }
#line 1641 "build/parser.tab.c"
    break;

  case 47: /* equality: comparison  */
#line 325 "src/parser.y"
                 { (yyval.node) = (yyvsp[0].node); }
#line 1647 "build/parser.tab.c"
    break;

  case 48: /* equality: equality TOK_EQ comparison  */
#line 326 "src/parser.y"
                                 {
        auto* n = new ASTNode(NodeKind::BinOp, yyline);
        n->sval = "==";
        n->children.emplace_back((yyvsp[-2].node)); n->children.emplace_back((yyvsp[0].node)); (yyval.node) = n;
    }
#line 1657 "build/parser.tab.c"
    break;

  case 49: /* equality: equality TOK_NEQ comparison  */
#line 331 "src/parser.y"
                                  {
        auto* n = new ASTNode(NodeKind::BinOp, yyline);
        n->sval = "!=";
        n->children.emplace_back((yyvsp[-2].node)); n->children.emplace_back((yyvsp[0].node)); (yyval.node) = n;
    }
#line 1667 "build/parser.tab.c"
    break;

  case 50: /* comparison: term  */
#line 339 "src/parser.y"
           { (yyval.node) = (yyvsp[0].node); }
#line 1673 "build/parser.tab.c"
    break;

  case 51: /* comparison: comparison '<' term  */
#line 340 "src/parser.y"
                          {
        auto* n = new ASTNode(NodeKind::BinOp, yyline);
        n->sval = "<";
        n->children.emplace_back((yyvsp[-2].node)); n->children.emplace_back((yyvsp[0].node)); (yyval.node) = n;
    }
#line 1683 "build/parser.tab.c"
    break;

  case 52: /* comparison: comparison '>' term  */
#line 345 "src/parser.y"
                          {
        auto* n = new ASTNode(NodeKind::BinOp, yyline);
        n->sval = ">";
        n->children.emplace_back((yyvsp[-2].node)); n->children.emplace_back((yyvsp[0].node)); (yyval.node) = n;
    }
#line 1693 "build/parser.tab.c"
    break;

  case 53: /* comparison: comparison TOK_LEQ term  */
#line 350 "src/parser.y"
                              {
        auto* n = new ASTNode(NodeKind::BinOp, yyline);
        n->sval = "<=";
        n->children.emplace_back((yyvsp[-2].node)); n->children.emplace_back((yyvsp[0].node)); (yyval.node) = n;
    }
#line 1703 "build/parser.tab.c"
    break;

  case 54: /* comparison: comparison TOK_GEQ term  */
#line 355 "src/parser.y"
                              {
        auto* n = new ASTNode(NodeKind::BinOp, yyline);
        n->sval = ">=";
        n->children.emplace_back((yyvsp[-2].node)); n->children.emplace_back((yyvsp[0].node)); (yyval.node) = n;
    }
#line 1713 "build/parser.tab.c"
    break;

  case 55: /* term: factor  */
#line 363 "src/parser.y"
             { (yyval.node) = (yyvsp[0].node); }
#line 1719 "build/parser.tab.c"
    break;

  case 56: /* term: term '+' factor  */
#line 364 "src/parser.y"
                      {
        auto* n = new ASTNode(NodeKind::BinOp, yyline);
        n->sval = "+";
        n->children.emplace_back((yyvsp[-2].node)); n->children.emplace_back((yyvsp[0].node)); (yyval.node) = n;
    }
#line 1729 "build/parser.tab.c"
    break;

  case 57: /* term: term '-' factor  */
#line 369 "src/parser.y"
                      {
        auto* n = new ASTNode(NodeKind::BinOp, yyline);
        n->sval = "-";
        n->children.emplace_back((yyvsp[-2].node)); n->children.emplace_back((yyvsp[0].node)); (yyval.node) = n;
    }
#line 1739 "build/parser.tab.c"
    break;

  case 58: /* factor: unary  */
#line 377 "src/parser.y"
            { (yyval.node) = (yyvsp[0].node); }
#line 1745 "build/parser.tab.c"
    break;

  case 59: /* factor: factor '*' unary  */
#line 378 "src/parser.y"
                       {
        auto* n = new ASTNode(NodeKind::BinOp, yyline);
        n->sval = "*";
        n->children.emplace_back((yyvsp[-2].node)); n->children.emplace_back((yyvsp[0].node)); (yyval.node) = n;
    }
#line 1755 "build/parser.tab.c"
    break;

  case 60: /* factor: factor '/' unary  */
#line 383 "src/parser.y"
                       {
        auto* n = new ASTNode(NodeKind::BinOp, yyline);
        n->sval = "/";
        n->children.emplace_back((yyvsp[-2].node)); n->children.emplace_back((yyvsp[0].node)); (yyval.node) = n;
    }
#line 1765 "build/parser.tab.c"
    break;

  case 61: /* factor: factor '%' unary  */
#line 388 "src/parser.y"
                       {
        auto* n = new ASTNode(NodeKind::BinOp, yyline);
        n->sval = "%";
        n->children.emplace_back((yyvsp[-2].node)); n->children.emplace_back((yyvsp[0].node)); (yyval.node) = n;
    }
#line 1775 "build/parser.tab.c"
    break;

  case 62: /* unary: primary  */
#line 396 "src/parser.y"
              { (yyval.node) = (yyvsp[0].node); }
#line 1781 "build/parser.tab.c"
    break;

  case 63: /* unary: '!' unary  */
#line 397 "src/parser.y"
                {
        auto* n = new ASTNode(NodeKind::UnaryOp, yyline);
        n->sval = "!"; n->children.emplace_back((yyvsp[0].node)); (yyval.node) = n;
    }
#line 1790 "build/parser.tab.c"
    break;

  case 64: /* unary: '-' unary  */
#line 401 "src/parser.y"
                             {
        auto* n = new ASTNode(NodeKind::UnaryOp, yyline);
        n->sval = "-"; n->children.emplace_back((yyvsp[0].node)); (yyval.node) = n;
    }
#line 1799 "build/parser.tab.c"
    break;

  case 65: /* primary: TOK_INT_LIT  */
#line 408 "src/parser.y"
                  {
        auto* n = new ASTNode(NodeKind::IntLit, yyline);
        n->ival = (yyvsp[0].ival); (yyval.node) = n;
    }
#line 1808 "build/parser.tab.c"
    break;

  case 66: /* primary: TOK_FLOAT_LIT  */
#line 412 "src/parser.y"
                    {
        auto* n = new ASTNode(NodeKind::FloatLit, yyline);
        n->fval = (yyvsp[0].fval); (yyval.node) = n;
    }
#line 1817 "build/parser.tab.c"
    break;

  case 67: /* primary: TOK_STRING_LIT  */
#line 416 "src/parser.y"
                     {
        auto* n = new ASTNode(NodeKind::StrLit, yyline);
        n->sval = (yyvsp[0].sval); (yyval.node) = n;
    }
#line 1826 "build/parser.tab.c"
    break;

  case 68: /* primary: TOK_BOOL_LIT  */
#line 420 "src/parser.y"
                   {
        auto* n = new ASTNode(NodeKind::BoolLit, yyline);
        n->bval = (yyvsp[0].bval); (yyval.node) = n;
    }
#line 1835 "build/parser.tab.c"
    break;

  case 69: /* primary: TOK_IDENT  */
#line 424 "src/parser.y"
                {
        auto* n = new ASTNode(NodeKind::Ident, yyline);
        n->sval = (yyvsp[0].sval); (yyval.node) = n;
    }
#line 1844 "build/parser.tab.c"
    break;

  case 70: /* primary: func_call  */
#line 428 "src/parser.y"
                { (yyval.node) = (yyvsp[0].node); }
#line 1850 "build/parser.tab.c"
    break;

  case 71: /* primary: '(' expr ')'  */
#line 429 "src/parser.y"
                   { (yyval.node) = (yyvsp[-1].node); }
#line 1856 "build/parser.tab.c"
    break;


#line 1860 "build/parser.tab.c"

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
      yyerror (YY_("syntax error"));
    }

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
                      yytoken, &yylval);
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
  ++yynerrs;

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


      yydestruct ("Error: popping",
                  YY_ACCESSING_SYMBOL (yystate), yyvsp);
      YYPOPSTACK (1);
      yystate = *yyssp;
      YY_STACK_PRINT (yyss, yyssp);
    }

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END


  /* Shift the error token.  */
  YY_SYMBOL_PRINT ("Shifting", YY_ACCESSING_SYMBOL (yyn), yyvsp, yylsp);

  yystate = yyn;
  goto yynewstate;


/*-------------------------------------.
| yyacceptlab -- YYACCEPT comes here.  |
`-------------------------------------*/
yyacceptlab:
  yyresult = 0;
  goto yyreturnlab;


/*-----------------------------------.
| yyabortlab -- YYABORT comes here.  |
`-----------------------------------*/
yyabortlab:
  yyresult = 1;
  goto yyreturnlab;


/*-----------------------------------------------------------.
| yyexhaustedlab -- YYNOMEM (memory exhaustion) comes here.  |
`-----------------------------------------------------------*/
yyexhaustedlab:
  yyerror (YY_("memory exhausted"));
  yyresult = 2;
  goto yyreturnlab;


/*----------------------------------------------------------.
| yyreturnlab -- parsing is finished, clean up and return.  |
`----------------------------------------------------------*/
yyreturnlab:
  if (yychar != YYEMPTY)
    {
      /* Make sure we have latest lookahead translation.  See comments at
         user semantic actions for why this is necessary.  */
      yytoken = YYTRANSLATE (yychar);
      yydestruct ("Cleanup: discarding lookahead",
                  yytoken, &yylval);
    }
  /* Do not reclaim the symbols of the rule whose action triggered
     this YYABORT or YYACCEPT.  */
  YYPOPSTACK (yylen);
  YY_STACK_PRINT (yyss, yyssp);
  while (yyssp != yyss)
    {
      yydestruct ("Cleanup: popping",
                  YY_ACCESSING_SYMBOL (+*yyssp), yyvsp);
      YYPOPSTACK (1);
    }
#ifndef yyoverflow
  if (yyss != yyssa)
    YYSTACK_FREE (yyss);
#endif

  return yyresult;
}

#line 432 "src/parser.y"


void yyerror(const char* msg) {
    fprintf(stderr, "[Parse Error] Line %d: %s\n", yyline, msg);
}
