# Mini Compiler

A small compiler for **MiniC**, a simplified C-like language, built with **Flex** (lexical analysis), **Bison** (parsing), and **C++** (semantic analysis + code generation). It compiles `.mini` source files down to plain C, which can then be compiled with any standard C compiler.

```
source.mini → [Lexer: Flex] → tokens → [Parser: Bison] → AST
            → [Semantic Analyzer] → type-checked AST
            → [Code Generator] → source.c → gcc → executable
```

## Language features

MiniC supports:

- **Types**: `int`, `float`, `bool`, `string`
- **Variables**: declaration and assignment (`int x = 10;`)
- **Control flow**: `if` / `else if` / `else`, `for` loops
- **Functions**: declaration, parameters, `return`, and calls
- **Operators**: arithmetic (`+ - * / %`), comparison (`< > <= >= == !=`), logical (`&& ||`, unary `!`)
- **Built-in**: `print(...)` for output

Example (`tests/test1.mini`):

```c
int x = 10;
int y = 20;
int sum = x + y;
print(sum);

if (x < y) {
    print("x is smaller");
} else {
    print("y is smaller or equal");
}

func int add(int a, int b) {
    return a + b;
}

int result = add(3, 7);
print(result);
```

## Project structure

```
mini-compiler/
├── src/
│   ├── lexer.l         # Flex lexical rules (tokenizer)
│   ├── parser.y         # Bison grammar (parser)
│   ├── ast.h / ast.cpp        # AST node definitions + printer
│   ├── semantic.h / semantic.cpp   # Type checking & scope resolution
│   ├── symtable.h / symtable.cpp   # Symbol table (variables & functions)
│   ├── codegen.h / codegen.cpp     # AST → C source generation
│   └── main.cpp         # Compiler driver (CLI entry point)
├── tests/               # Sample .mini programs and expected .c output
├── frontend/            # Browser-based interactive playground (see below)
└── Makefile
```

## Building

Requires `flex`, `bison`, and a C++17 compiler (`g++`).

```bash
# Ubuntu / Debian
sudo apt-get install flex bison g++ make

make
```

This generates the lexer and parser into `build/`, then links everything into a `minic` binary.

## Running

```bash
./minic <source.mini> [--ast] [--emit-c]
```

- `--ast` prints the parsed abstract syntax tree
- `--emit-c` prints the generated C source to the terminal

The compiler always writes the generated C to `<source>.c`. Example:

```bash
./minic tests/test1.mini --ast --emit-c
gcc tests/test1.c -o out1
./out1
```

Run the full test suite:

```bash
make test
```

## Compiler pipeline

1. **Lexical analysis** (`lexer.l`) — Flex scans the source and emits tokens (keywords, identifiers, literals, operators).
2. **Parsing** (`parser.y`) — Bison applies the grammar (with defined operator precedence and associativity) to build an AST.
3. **Semantic analysis** (`semantic.cpp`) — walks the AST to check variable/function declarations, scoping, and type compatibility (e.g. arithmetic requires numeric operands, `&&`/`||` require booleans).
4. **Code generation** (`codegen.cpp`) — emits equivalent, readable C code, which can be compiled with `gcc`.

## Frontend playground

The `frontend/` folder contains a self-contained, browser-based playground that visually walks through this same pipeline (tokens → AST → generated C) for quick demos, without needing to build the C++ compiler. See `frontend/README.md` for details.
