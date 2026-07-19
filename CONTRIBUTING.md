# Contributing to ForgeLang
Thank you for your interest in contributing to **ForgeLang**.
ForgeLang is currently being developed as a learning-oriented compiler and language project, and contributions, suggestions, bug reports, and discussions are welcome.
---
# Code of Conduct
By participating in this project, you agree to:
- Be respectful and constructive.
- Provide helpful feedback.
- Focus on technical discussion.
- Avoid personal attacks or harassment.
---
# Getting Started
## 1. Fork the Repository
Create your own fork of the repository and clone it locally:
```bash
git clone https://github.com/<your-username>/ForgeLang-Interpreter.git
cd ForgeLang
```
---
## 2. Create a Branch
Use a descriptive branch name:
```bash
git checkout -b feature/parser-improvements
```
Examples:
- `feature/interpreter`
- `feature/string-literals`
- `fix/tokenizer-whitespace`
- `docs/spec-update`
---
# Development Setup
Follow the instructions in **INSTALL-USE.md** to configure your compiler and build the project.
Build using:
```bash
g++ -std=c++17 src/**/*.cpp -Iinclude -o forgelang
```
(Adjust the command for your compiler or IDE.)
---
# Coding Guidelines
## General
- Use **C++17**.
- Prefer clear and readable code over clever optimizations.
- Keep functions focused on a single responsibility.
- Write comments for non-obvious logic.
## Naming
### Classes
Use **PascalCase**
```cpp
class Tokenizer;
class Parser;
```
### Functions
Use **camelCase**:
```cpp
parseExpression();
scanToken();
```
### Variables
Use **camelCase**:
```cpp
currentToken;
sourceCode;
lineNumber;
```
### Constants / Enum Values
Use **UPPER_CASE** where appropriate:
```cpp
END_OF_FILE
NEWLINE
```
---
# Project Structure
Place files in the appropriate subsystem:
```text
include/forgelang/lexer/
include/forgelang/parser/
src/lexer/
src/parser/
tests/
docs/
```
Do not place new source files directly in the repository root.
---
# Writing Tests
When adding new language features:
- Add lexer tests for new tokens.
- Add parser tests for new grammar rules.
- Add integration tests using `.forge` example programs.
Example test layout:
```text
tests/
├── lexer/
├── parser/
└── integration/
```
---
# Documentation
If your change affects language syntax or behavior:
- Update `docs/ForgeLang_Language_Specification.md`
- Update `docs/Keyword-List.md` if new keywords are added.
- Add an entry to `CHANGELOG.md`.
Documentation is considered part of the contribution.
---
# Commit Messages
Use clear, descriptive commit messages.
### Good Examples
```text
Add recursive-descent parser
Implement binary expression parsing
Fix newline token generation
Update language specification for functions
```
### Avoid
```text
fix
update
changes
misc
```
---
# Pull Request Process
Before opening a pull request:
- Ensure the project builds successfully.
- Run all available tests.
- Update documentation if needed.
- Add a changelog entry for significant changes.
### Pull Request Template
```text
## Summary
Brief description of the change.
## Motivation
Why is this change needed?
## Changes
- Added ...
- Fixed ...
- Updated ...
## Testing
Describe how the change was tested.
```
---
# Reporting Bugs
Please include:
- Operating system
- Compiler and version
- Exact error message
- Minimal code sample
- Steps to reproduce
Example:
```text
OS: Windows 11
Compiler: GCC 13.2
Code:
set x =
Error:
Parser expected expression after '='
```
---
# Feature Requests
Feature proposals should include:
- The problem being solved
- Proposed syntax
- Example ForgeLang code
- Impact on the parser or interpreter
Example:
```text
Feature: String interpolation
print("Hello {name}")
```
---
# Areas Open for Contribution
The following areas are especially useful:
- Interpreter implementation
- Error diagnostics
- String literal support
- Floating-point support
- Control flow statements
- Function calls
- Test infrastructure
- Documentation improvements
- Build system (CMake)
---
# Development Philosophy
ForgeLang prioritizes:
- Readability
- Simplicity
- Helpful diagnostics
- Consistent syntax
- Educational value
When contributing, prefer solutions that make the compiler easier to understand and maintain.
---
# Thank You
Your contribution helps improve ForgeLang and makes the project more valuable for everyone interested in programming language implementation and compiler design.