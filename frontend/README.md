# MiniC Playground (frontend)

A single-file, static HTML/JS page that visually walks through the MiniC compilation pipeline in the browser — no build step, no server, no dependencies.

It re-implements the grammar from `src/lexer.l` / `src/parser.y`, the checks from `src/semantic.cpp`, and the C emission from `src/codegen.cpp` in plain JavaScript, purely so the pipeline can be demoed instantly in a browser tab. **The real compiler is the C++ program built by the root `Makefile`** — this page is a companion demo, not a replacement.

## What it does

1. Type or pick a sample `.mini` program on the left.
2. Click **Compile ▸**.
3. The pipeline strip at the top lights up stage by stage (Lexer → Parser → Semantic → Codegen).
4. Click any stage, or the tabs on the right, to inspect that stage's output:
   - **Tokens** — the token stream, like Flex would produce
   - **AST** — the parsed tree, like `printAST()` in `ast.cpp`
   - **Semantic** — errors, or a confirmation that scope/type checks passed
   - **Generated C** — the emitted C source, same shape as `codegen.cpp`'s output

## Running it

No build step needed — just open the file:

```bash
open frontend/index.html          # macOS
xdg-open frontend/index.html      # Linux
start frontend\index.html         # Windows
```

Or serve it locally if you'd rather not use `file://` paths:

```bash
cd frontend
python3 -m http.server 8000
# then visit http://localhost:8000
```

## Hosting it for free (optional)

Since it's a static file, GitHub Pages works well:

1. In your repo settings, go to **Pages**.
2. Set source to the `main` branch, folder `/frontend` (or move `index.html` to a `docs/` folder if GitHub Pages doesn't offer a `/frontend` option — folder-picking depends on your GitHub plan).
3. Your playground will be live at `https://<username>.github.io/<repo>/`.
