#pragma once
#include "ast.h"
#include <string>
#include <unordered_map>
#include <vector>
#include <optional>

// ── Symbol entry ──────────────────────────────────────────────────────────────
struct Symbol {
    std::string name;
    DataType    type;
    bool        isFunction = false;
    int         line       = 0;

    // For functions: parameter types in order
    std::vector<DataType> paramTypes;
};

// ── Scoped symbol table ───────────────────────────────────────────────────────
class SymbolTable {
public:
    void pushScope();
    void popScope();

    // Insert symbol into current scope. Returns false if already declared.
    bool insert(const Symbol& sym);

    // Look up symbol in current and all enclosing scopes.
    std::optional<Symbol> lookup(const std::string& name) const;

    // Check if declared in the current scope only (for duplicate detection).
    bool existsInCurrentScope(const std::string& name) const;

    int currentDepth() const { return static_cast<int>(scopes.size()) - 1; }

    void dump() const;   // debug helper

private:
    using Scope = std::unordered_map<std::string, Symbol>;
    std::vector<Scope> scopes;
};
