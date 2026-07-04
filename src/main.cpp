#include "ast.h"
#include "semantic.h"
#include "codegen.h"
#include <iostream>
#include <fstream>
#include <sstream>
#include <cstdio>

using namespace std;

// Declared by Bison/Flex generated code
extern FILE*    yyin;
extern int      yyparse();
extern ASTNode* parseRoot;

int main(int argc, char* argv[]) {
    if (argc < 2) {
        cerr << "Usage: minic <source.mini> [--ast] [--emit-c]\n";
        return 1;
    }

    bool printAst  = false;
    bool emitC     = false;

    for (int i = 2; i < argc; i++) {
        if (string(argv[i]) == "--ast")    printAst = true;
        if (string(argv[i]) == "--emit-c") emitC    = true;
    }

    // ── 1. Open source file ────────────────────────────────────────────────
    yyin = fopen(argv[1], "r");
    if (!yyin) {
        cerr << "Error: cannot open file '" << argv[1] << "'\n";
        return 1;
    }

    // ── 2. Parse (Lex + Bison) → AST ──────────────────────────────────────
    if (yyparse() != 0 || !parseRoot) {
        cerr << "Compilation failed (parse errors).\n";
        fclose(yyin);
        return 1;
    }

    fclose(yyin);

    cout << "[1/3] Parsing OK\n";

    // ── 3. Print AST (optional) ────────────────────────────────────────────
    if (printAst) {
        cout << "\n=== AST ===\n";
        printAST(parseRoot);
        cout << "===========\n\n";
    }

    // ── 4. Semantic analysis ───────────────────────────────────────────────
    SemanticAnalyzer sema;
    bool ok = sema.analyze(parseRoot);
    sema.printErrors();

    if (!ok) {
        cerr << "Compilation failed (" << sema.errors().size()
             << " semantic error(s)).\n";
        delete parseRoot;
        return 1;
    }

    cout << "[2/3] Semantic analysis OK\n";

    // ── 5. Code generation → C source ─────────────────────────────────────
    CodeGen cg;
    string cSource = cg.generate(parseRoot);

    delete parseRoot;

    cout << "[3/3] Code generation OK\n";

    if (emitC) {
        cout << "\n=== Generated C ===\n"
             << cSource
             << "===================\n";
    }

    // Write to <basename>.c
    string outFile = string(argv[1]);

    auto dot = outFile.rfind('.');
    if (dot != string::npos)
        outFile = outFile.substr(0, dot);

    outFile += ".c";

    ofstream ofs(outFile);
    ofs << cSource;

    cout << "Output written to: " << outFile << "\n";
    cout << "Compile with:      gcc " << outFile << " -o out\n";

    return 0;
}