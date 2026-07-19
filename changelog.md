# Changelog

All notable changes to **ForgeLang** will be documented in this file.

This project follows an incremental development approach, with each version introducing new language features and compiler components.

---
---

## [0.2.0] - 2026-07-19

### Added
- Recursive-descent parser implementation.
- `Parser` class with token stream traversal.
- `advance()`, `peek()`, `previous()`, and `isAtEnd()` utilities.
- `consume()` helper for syntax validation.
- Parsing support for variable declarations using `set`.
- Parsing support for `print(...)` statements.
- Expression parsing with operator precedence:
  - Equality (`==`, `!=`)
  - Comparison (`>`, `>=`, `<`, `<=`)
  - Addition and subtraction (`+`, `-`)
  - Multiplication and division (`*`, `/`)
  - Unary expressions (`-`, `not`)
  - Primary expressions (numbers, identifiers, parentheses)
- Abstract Syntax Tree (AST) node hierarchy:
  - `Expression`
  - `Binary Expressio n`
  - `Unary Expression`
  - `Literal Expression`
  - `Variable Expression`
  - `Grouping Expression`
- Statement node hierarchy:
  - `Statement`
  - `Print Statement`
  - `Variable Declaration Statement`
  - `Expression Statement`
- Parser error handling with descriptive syntax error messages.
- Basic integration between tokenizer and parser in `main.cpp`.

### Improved
- Token handling workflow between lexer and parser.
- Error reporting when expected tokens are missing.
- Project directory organization for parser and AST components.

### Updated Documentation
- Expanded `ForgeLang_Language_Specification.md`.
- Added operator definitions.
- Added data type documentation.
- Added simplified EBNF grammar.
- Added example programs and expected outputs.
- Added planned diagnostics and future feature roadmap.
- Added the REAME.md file
- Added the INSTALL-USE.md file
- Added the CONTRIBUTING.md file

### Planned
- Interpreter implementation for executing the AST.
- Environment / symbol table for variable storage.
- String literal parsing and evaluation.
- Boolean expression evaluation.
- Conditional statements (`if`, `elif`, `else`).
- Loop support (`while`).
- Function declarations and calls.
- Line and column tracking in parser diagnostics.
- REPL (interactive shell).

## [0.1.0] - 2026-07-17

### Added
- Initial project structure.
- `Token` class implementation.
- `TokenType` enumeration.
- Basic tokenizer architecture.
- Source code scanning (character-by-character traversal).
- Lexeme extraction using whitespace and newline separation.
- Keyword recognition:
  - `set`
  - `print`
- Identifier recognition.
- Integer literal recognition.
- `NEWLINE` token generation.
- `END_OF_FILE` (EOF) token generation.
- Initial language specification document.
- Initial keyword list document.

### Planned
- Operator tokenization (`=`, `+`, `-`, `*`, `/`, etc.).
- String literal support.
- Parentheses and punctuation tokens.
- Comment handling.
- Floating-point number support.
- Line and column tracking for diagnostics.
- Improved lexical error reporting.
- Parser implementation.
- Abstract Syntax Tree (AST).
- Interpreter.