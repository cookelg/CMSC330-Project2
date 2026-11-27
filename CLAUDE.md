# CLAUDE.md

This file provides guidance to Claude Code (claude.ai/code) when working with code in this repository.

## What this is

UMGC CMSC 330 Project 2: extend a C++ skeleton that parses and evaluates statements in a small expression language. The full assignment spec is `docs/Project 2.pdf` (read it with `pdftotext "docs/Project 2.pdf" -`). The skeleton files in `src/` were provided by the course; the job is to change them and add to them.

## Build and run

There is no build system. Compile every `.cpp` together:

```sh
g++ -std=c++17 -Wall src/*.cpp -o project2
cd resources && ../project2
```

- The program opens `input.txt` **relative to the current working directory** (`project2.cpp`), so run it from `resources/` or point it at another directory that holds an `input.txt`. Each line is one statement, and its output is the echoed line followed by `Value = …` or an error message.
- `system("pause")` is a Windows-ism. On Linux it just prints `sh: pause: not found`, which is harmless.
- There is no test suite. Testing means editing `resources/input.txt` (or a scratch copy) and reading the output. The provided `input.txt` exercises the features the assignment asks for (`~ * / % ^ < > & ? #`, floats, underscores in names, an uninitialized variable, a duplicate assignment). The unmodified skeleton segfaults on its first line because `SubExpression::parse` returns `0` for an unknown operator.

## Architecture

The parser is a recursive-descent parser over a `stringstream` (one per input line). It builds an expression tree, and `evaluate()` walks that tree.

- `Expression` (abstract, `evaluate()`)
  - `Operand` (abstract): its static `Operand::parse` dispatches on the next char. A digit means `Literal`, `(` means a recursive `SubExpression::parse`, and anything else is read as a `Variable` via `parseName`.
    - `Literal`: holds a `double`.
    - `Variable`: looks itself up in the **global** `SymbolTable symbolTable` (defined in `project2.cpp`, `extern` in `variable.cpp`).
  - `SubExpression` (abstract, `left`/`right`): its static `SubExpression::parse` reads `operand op operand )` and switches on `op` to build `Plus`/`Minus`. Each new operator class is added here.
- `parseName` (`parse.cpp`) reads `isalnum` chars. Underscore support goes here.
- `SymbolTable` is a plain `vector<Symbol>`. `lookUp` returns `-1` for missing variables, and `insert` doesn't check for duplicates. The spec wants both cases reported as errors (an exception class is recommended) and the table reset before each statement.
- `main` assumes the caller has already consumed the opening `(` before `SubExpression::parse` runs, and the same holds for `Operand::parse`. Errors are thrown and caught as `string`.

Build gotchas:
- **Headers have no include guards and include nothing themselves.** Each `.cpp` must include its dependencies in order: `<std headers>`, then `using namespace std;`, then `expression.h`, `subexpression.h`/`operand.h`, and finally the leaf classes. New headers should follow the same convention, or add guards.
- `Operand::parse` reads literals into an `int` and `parseAssignments` reads values as `int`. Both have to become `double` for the float-literal requirement.

## Assignment constraints (from the spec)

- Each new class goes in its own `.h`/`.cpp` pair. A class whose functions are all one-liners can live only in an inline `.h` (like `Plus`, `Minus`, `Literal`).
- Every new or modified file needs a header comment with the student name, date, project, and a description of the file. Keep the existing skeleton header style.
- Input can be assumed syntactically correct, so no syntax-error checking is needed.
