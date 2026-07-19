# ForgeLang

**ForgeLang** is a modern, developer-first programming language being built from scratch in **C++** as a compiler/interpreter project.

The goal of ForgeLang is to create a language that is:

- **Readable by default**
- **Simple to write**
- **Consistent in syntax**
- **Helpful in diagnostics**
- **Educational for learning compiler design**

ForgeLang is developed incrementally, with each version adding new compiler and language components while keeping the codebase easy to understand.

---

## Language Style

ForgeLang uses a clean, indentation-based syntax with one statement per line.

### Hello World

```forge
print("Hello, ForgeLang!")
```

### Variables

```forge
set x = 10
set y = 20

print(x + y)
```

### Conditional

```forge
if(x>y):
    print("x is greater")
else:
    print("y is greater")
```
---
## Project Structure
```text
ForgeLang/
│
├── include/          # Header files
├── src/              # Source files
├── docs/             # Language documentation
│
├── README.md
├── CHANGELOG.md
├── LICENSE
└── .gitignore
```
---
## Build
### Requirements
- C++17 or later
- GCC / Clang / MSVC
### Compile (GCC)
```bash
g++ -std=c++17 src/*.cpp -Iinclude -o forgelang
```
### Run
```bash
./forgelang
```
On Windows:
```powershell
forgelang.exe
```
---
## Documentation
Detailed documentation is available in the `docs/` directory:
- **ForgeLang_Language_Specification.md** — complete language specification
- **Keyword-List.md** — reserved keywords and their purpose
- **CHANGELOG.md** — version history and development progress
---
## Development Philosophy
ForgeLang is designed as both a programming language and a learning project. The implementation focuses on clarity and maintainability so that the internal compiler stages can be studied easily:
- Lexical analysis (tokenization)
- Parsing
- Abstract Syntax Tree (AST) construction
- Semantic analysis (future)
- Interpretation / execution (future)
---
## Roadmap
ForgeLang is evolving toward a complete language implementation, including:
- Expression evaluation
- Control flow
- Functions
- User-defined types
- Bytecode execution
- Native compilation
- REPL and developer tooling
The detailed version-by-version progress is maintained in **CHANGELOG.md**.
---
## Contributing
ForgeLang is currently a personal learning project, but suggestions and discussions are welcome through GitHub issues and pull requests.
---
## License
This project is licensed under the **MIT License**. See the `LICENSE` file for details.
---
## Author
**Raghav Sharma**
B.Tech CSE, JIIT Noida
---
