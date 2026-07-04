%{
#include "ast.h"
#include <cstdio>
#include <cstring>
#include <memory>

extern int  yylex();
extern int  yyline;
void yyerror(const char* msg);

/* The root of the AST — filled in by the parser */
ASTNode* parseRoot = nullptr;
%}

/* ── Value types ─────────────────────────────────────────────────────────── */
%union {
    int       ival;
    float     fval;
    bool      bval;
    char*     sval;
    ASTNode*  node;
    DataType  dtype;
}

/* ── Tokens ───────────────────────────────────────────────────────────────── */
%token <ival>  TOK_INT_LIT
%token <fval>  TOK_FLOAT_LIT
%token <sval>  TOK_STRING_LIT
%token <bval>  TOK_BOOL_LIT
%token <sval>  TOK_IDENT

%token TOK_INT_TYPE TOK_FLOAT_TYPE TOK_BOOL_TYPE TOK_STRING_TYPE
%token TOK_IF TOK_ELSE TOK_FOR TOK_FUNC TOK_RETURN TOK_PRINT
%token TOK_EQ TOK_NEQ TOK_LEQ TOK_GEQ TOK_AND TOK_OR

/* ── Non-terminal types ───────────────────────────────────────────────────── */
%type <node>  program stmt_list stmt block
%type <node>  var_decl assign_stmt if_stmt for_stmt for_init for_update print_stmt
%type <node>  func_decl param_list param return_stmt func_call
%type <node>  expr logic_or logic_and equality comparison term factor unary primary
%type <node>  arg_list expr_list
%type <dtype> type

/* ── Precedence (lowest → highest) ──────────────────────────────────────── */
%right '='
%left  TOK_OR
%left  TOK_AND
%left  TOK_EQ TOK_NEQ
%left  '<' '>' TOK_LEQ TOK_GEQ
%left  '+' '-'
%left  '*' '/' '%'
%right '!' UMINUS

%%

/* ── Program ──────────────────────────────────────────────────────────────── */
program
    : stmt_list {
        auto* n = new ASTNode(NodeKind::Program, yyline);
        // Move children from the list node into program node
        for (auto& c : $1->children)
            n->children.push_back(std::move(c));
        delete $1;
        parseRoot = n;
        $$ = n;
    }
    ;

stmt_list
    : /* empty */ {
        $$ = new ASTNode(NodeKind::Program, yyline);
    }
    | stmt_list stmt {
        $1->children.emplace_back($2);
        $$ = $1;
    }
    ;

/* ── Statements ──────────────────────────────────────────────────────────── */
stmt
    : var_decl   { $$ = $1; }
    | assign_stmt { $$ = $1; }
    | if_stmt    { $$ = $1; }
    | for_stmt   { $$ = $1; }
    | print_stmt { $$ = $1; }
    | func_decl  { $$ = $1; }
    | return_stmt { $$ = $1; }
    | func_call ';' { $$ = $1; }
    ;

block
    : '{' stmt_list '}' {
        auto* n = new ASTNode(NodeKind::Block, yyline);
        for (auto& c : $2->children)
            n->children.push_back(std::move(c));
        delete $2;
        $$ = n;
    }
    ;

/* ── Types ───────────────────────────────────────────────────────────────── */
type
    : TOK_INT_TYPE    { $$ = DataType::Int; }
    | TOK_FLOAT_TYPE  { $$ = DataType::Float; }
    | TOK_BOOL_TYPE   { $$ = DataType::Bool; }
    | TOK_STRING_TYPE { $$ = DataType::String; }
    ;

/* ── Variable declaration ─────────────────────────────────────────────────── */
var_decl
    : type TOK_IDENT ';' {
        auto* n = new ASTNode(NodeKind::VarDecl, yyline);
        n->declType = $1; n->sval = $2;
        $$ = n;
    }
    | type TOK_IDENT '=' expr ';' {
        auto* n = new ASTNode(NodeKind::VarDecl, yyline);
        n->declType = $1; n->sval = $2;
        n->children.emplace_back($4);
        $$ = n;
    }
    ;

/* ── Assignment ──────────────────────────────────────────────────────────── */
assign_stmt
    : TOK_IDENT '=' expr ';' {
        auto* n = new ASTNode(NodeKind::Assign, yyline);
        n->sval = $1;
        n->children.emplace_back($3);
        $$ = n;
    }
    ;

/* ── If statement ────────────────────────────────────────────────────────── */
if_stmt
    : TOK_IF '(' expr ')' block {
        auto* n = new ASTNode(NodeKind::If, yyline);
        n->children.emplace_back($3);
        n->children.emplace_back($5);
        $$ = n;
    }
    | TOK_IF '(' expr ')' block TOK_ELSE block {
        auto* n = new ASTNode(NodeKind::If, yyline);
        n->children.emplace_back($3);
        n->children.emplace_back($5);
        n->children.emplace_back($7);
        $$ = n;
    }
    | TOK_IF '(' expr ')' block TOK_ELSE if_stmt {
        auto* n = new ASTNode(NodeKind::If, yyline);
        n->children.emplace_back($3);
        n->children.emplace_back($5);
        n->children.emplace_back($7);
        $$ = n;
    }
    ;

/* ── For statement ───────────────────────────────────────────────────────── */
/* for_init does NOT consume a semicolon — the for rule supplies them */
for_init
    : type TOK_IDENT '=' expr {
        auto* n = new ASTNode(NodeKind::VarDecl, yyline);
        n->declType = $1; n->sval = $2;
        n->children.emplace_back($4);
        $$ = n;
    }
    | TOK_IDENT '=' expr {
        auto* n = new ASTNode(NodeKind::Assign, yyline);
        n->sval = $1;
        n->children.emplace_back($3);
        $$ = n;
    }
    ;

/* for_update: assignment without semicolon */
for_update
    : TOK_IDENT '=' expr {
        auto* n = new ASTNode(NodeKind::Assign, yyline);
        n->sval = $1;
        n->children.emplace_back($3);
        $$ = n;
    }
    ;

for_stmt
    : TOK_FOR '(' for_init ';' expr ';' for_update ')' block {
        auto* n = new ASTNode(NodeKind::For, yyline);
        n->children.emplace_back($3);   // init
        n->children.emplace_back($5);   // condition
        n->children.emplace_back($7);   // update
        n->children.emplace_back($9);   // body
        $$ = n;
    }
    ;

/* ── Print statement ─────────────────────────────────────────────────────── */
print_stmt
    : TOK_PRINT '(' expr_list ')' ';' {
        auto* n = new ASTNode(NodeKind::Print, yyline);
        for (auto& c : $3->children)
            n->children.push_back(std::move(c));
        delete $3;
        $$ = n;
    }
    ;

expr_list
    : expr {
        auto* n = new ASTNode(NodeKind::Program, yyline); // temp container
        n->children.emplace_back($1);
        $$ = n;
    }
    | expr_list ',' expr {
        $1->children.emplace_back($3);
        $$ = $1;
    }
    ;

/* ── Function declaration ─────────────────────────────────────────────────── */
func_decl
    : TOK_FUNC type TOK_IDENT '(' ')' block {
        auto* n = new ASTNode(NodeKind::FuncDecl, yyline);
        n->declType = $2; n->sval = $3;
        n->children.emplace_back($6);
        $$ = n;
    }
    | TOK_FUNC type TOK_IDENT '(' param_list ')' block {
        auto* n = new ASTNode(NodeKind::FuncDecl, yyline);
        n->declType = $2; n->sval = $3;
        for (auto& c : $5->children)
            n->children.push_back(std::move(c));
        delete $5;
        n->children.emplace_back($7);
        $$ = n;
    }
    ;

param_list
    : param {
        auto* n = new ASTNode(NodeKind::Program, yyline);
        n->children.emplace_back($1);
        $$ = n;
    }
    | param_list ',' param {
        $1->children.emplace_back($3);
        $$ = $1;
    }
    ;

param
    : type TOK_IDENT {
        auto* n = new ASTNode(NodeKind::VarDecl, yyline);
        n->declType = $1; n->sval = $2;
        $$ = n;
    }
    ;

/* ── Return ──────────────────────────────────────────────────────────────── */
return_stmt
    : TOK_RETURN ';' {
        $$ = new ASTNode(NodeKind::Return, yyline);
    }
    | TOK_RETURN expr ';' {
        auto* n = new ASTNode(NodeKind::Return, yyline);
        n->children.emplace_back($2);
        $$ = n;
    }
    ;

/* ── Function call ───────────────────────────────────────────────────────── */
func_call
    : TOK_IDENT '(' ')' {
        auto* n = new ASTNode(NodeKind::FuncCall, yyline);
        n->sval = $1;
        $$ = n;
    }
    | TOK_IDENT '(' arg_list ')' {
        auto* n = new ASTNode(NodeKind::FuncCall, yyline);
        n->sval = $1;
        for (auto& c : $3->children)
            n->children.push_back(std::move(c));
        delete $3;
        $$ = n;
    }
    ;

arg_list
    : expr {
        auto* n = new ASTNode(NodeKind::Program, yyline);
        n->children.emplace_back($1);
        $$ = n;
    }
    | arg_list ',' expr {
        $1->children.emplace_back($3);
        $$ = $1;
    }
    ;

/* ── Expressions (operator precedence via grammar) ───────────────────────── */
expr      : logic_or { $$ = $1; } ;

logic_or
    : logic_and { $$ = $1; }
    | logic_or TOK_OR logic_and {
        auto* n = new ASTNode(NodeKind::BinOp, yyline);
        n->sval = "||";
        n->children.emplace_back($1);
        n->children.emplace_back($3);
        $$ = n;
    }
    ;

logic_and
    : equality { $$ = $1; }
    | logic_and TOK_AND equality {
        auto* n = new ASTNode(NodeKind::BinOp, yyline);
        n->sval = "&&";
        n->children.emplace_back($1);
        n->children.emplace_back($3);
        $$ = n;
    }
    ;

equality
    : comparison { $$ = $1; }
    | equality TOK_EQ comparison {
        auto* n = new ASTNode(NodeKind::BinOp, yyline);
        n->sval = "==";
        n->children.emplace_back($1); n->children.emplace_back($3); $$ = n;
    }
    | equality TOK_NEQ comparison {
        auto* n = new ASTNode(NodeKind::BinOp, yyline);
        n->sval = "!=";
        n->children.emplace_back($1); n->children.emplace_back($3); $$ = n;
    }
    ;

comparison
    : term { $$ = $1; }
    | comparison '<' term {
        auto* n = new ASTNode(NodeKind::BinOp, yyline);
        n->sval = "<";
        n->children.emplace_back($1); n->children.emplace_back($3); $$ = n;
    }
    | comparison '>' term {
        auto* n = new ASTNode(NodeKind::BinOp, yyline);
        n->sval = ">";
        n->children.emplace_back($1); n->children.emplace_back($3); $$ = n;
    }
    | comparison TOK_LEQ term {
        auto* n = new ASTNode(NodeKind::BinOp, yyline);
        n->sval = "<=";
        n->children.emplace_back($1); n->children.emplace_back($3); $$ = n;
    }
    | comparison TOK_GEQ term {
        auto* n = new ASTNode(NodeKind::BinOp, yyline);
        n->sval = ">=";
        n->children.emplace_back($1); n->children.emplace_back($3); $$ = n;
    }
    ;

term
    : factor { $$ = $1; }
    | term '+' factor {
        auto* n = new ASTNode(NodeKind::BinOp, yyline);
        n->sval = "+";
        n->children.emplace_back($1); n->children.emplace_back($3); $$ = n;
    }
    | term '-' factor {
        auto* n = new ASTNode(NodeKind::BinOp, yyline);
        n->sval = "-";
        n->children.emplace_back($1); n->children.emplace_back($3); $$ = n;
    }
    ;

factor
    : unary { $$ = $1; }
    | factor '*' unary {
        auto* n = new ASTNode(NodeKind::BinOp, yyline);
        n->sval = "*";
        n->children.emplace_back($1); n->children.emplace_back($3); $$ = n;
    }
    | factor '/' unary {
        auto* n = new ASTNode(NodeKind::BinOp, yyline);
        n->sval = "/";
        n->children.emplace_back($1); n->children.emplace_back($3); $$ = n;
    }
    | factor '%' unary {
        auto* n = new ASTNode(NodeKind::BinOp, yyline);
        n->sval = "%";
        n->children.emplace_back($1); n->children.emplace_back($3); $$ = n;
    }
    ;

unary
    : primary { $$ = $1; }
    | '!' unary {
        auto* n = new ASTNode(NodeKind::UnaryOp, yyline);
        n->sval = "!"; n->children.emplace_back($2); $$ = n;
    }
    | '-' unary %prec UMINUS {
        auto* n = new ASTNode(NodeKind::UnaryOp, yyline);
        n->sval = "-"; n->children.emplace_back($2); $$ = n;
    }
    ;

primary
    : TOK_INT_LIT {
        auto* n = new ASTNode(NodeKind::IntLit, yyline);
        n->ival = $1; $$ = n;
    }
    | TOK_FLOAT_LIT {
        auto* n = new ASTNode(NodeKind::FloatLit, yyline);
        n->fval = $1; $$ = n;
    }
    | TOK_STRING_LIT {
        auto* n = new ASTNode(NodeKind::StrLit, yyline);
        n->sval = $1; $$ = n;
    }
    | TOK_BOOL_LIT {
        auto* n = new ASTNode(NodeKind::BoolLit, yyline);
        n->bval = $1; $$ = n;
    }
    | TOK_IDENT {
        auto* n = new ASTNode(NodeKind::Ident, yyline);
        n->sval = $1; $$ = n;
    }
    | func_call { $$ = $1; }
    | '(' expr ')' { $$ = $2; }
    ;

%%

void yyerror(const char* msg) {
    fprintf(stderr, "[Parse Error] Line %d: %s\n", yyline, msg);
}
