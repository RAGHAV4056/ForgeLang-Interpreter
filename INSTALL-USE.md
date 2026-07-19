# ForgeLang — Installation & Usage Guide
This guide explains how to build and run **ForgeLang** from source.
---
# 1. Prerequisites
You need a C++ compiler with **C++17** support.
## Supported Compilers
- **GCC 9+**
- **Clang 10+**
- **MSVC (Visual Studio 2019 or later)**
### Check GCC Version
```bash
g++ --version
```
---
# 2. Clone the Repository (After Forking)
```bash
git clone https://github.com/<your-username>/ForgeLang-Interpreter.git
cd ForgeLang-Interpreter
```
Replace `<your-username>` with your actual GitHub username.
---
# 3. Project Structure
```text
ForgeLang/
│
├── include/          # Header files
├── src/              # Source files
├── docs/             # Documentation
│
├── README.md
├── CHANGELOG.md
├── INSTALL-USE.md
├── LICENSE
├── CONTRIBUTING.md
└── .gitignore
```
---
# 4. Build Instructions
## Linux / macOS (GCC)
Run the following command from the project root:
```bash
g++ -std=c++17 src/*.cpp -Iinclude -o forgelang
```
## Linux / macOS (Clang)
```bash
clang++ -std=c++17 src/*.cpp -Iinclude -o forgelang
```
## Windows (MinGW)
```bash
g++ -std=c++17 src/*.cpp -Iinclude -o forgelang.exe
```
## Windows (MSVC)
Open the **Developer Command Prompt for Visual Studio** and run:
```cmd
cl /std:c++17 /I include src\\*.cpp /Fe:forgelang.exe
```
---
# 5. Running ForgeLang
## Linux / macOS
```bash
./forgelang
```
## Windows
```powershell
forgelang.exe
```
---
# 6. Example Program
Create a file named `test.forge`:
```forge
set x = 10
set y = 20
print(x + y)
```
Run the interpreter:
```bash
./forgelang test.forge
```
Expected output:
```text
30
```
---
# 7. Running in Code::Blocks
If you are using **Code::Blocks**:
### Add Source Files
Add all `.cpp` files from the `src/` folder to the project.
### Add Header Search Path
Go to:
```text
Project → Build options → Search directories → Compiler
```
Add:
```text
include
```
### Set Language Standard
Go to:
```text
Project → Build options → Compiler settings
```
Enable:
```text
-std=c++17
```
Build and run using **F9**.
---
# 8. Common Build Errors
## `make_unique is not a member of std`
Enable C++17:
```bash
-std=c++17
```
---
## `no member named 'lexeme'`
Ensure the `Token` class contains a `lexeme` field and that all source files include the updated `Token.h`.
---
## `undefined reference`
Make sure **all `.cpp` files** are compiled together:
```bash
g++ -std=c++17 src/*.cpp -Iinclude -o forgelang
```
---
# 9. Cleaning Build Files
## Linux / macOS
```bash
rm -f forgelang
```
## Windows
```powershell
del forgelang.exe
```
If using Code::Blocks, you can also use:
```text
Build → Clean
```
---
# 10. Current Usage
The current implementation focuses on:
- Tokenization
- Parsing
- AST construction
- Syntax error reporting
Execution of programs is planned for upcoming versions.
---
# 11. Documentation
Additional documentation is available in the `docs/` directory:
- `ForgeLang_Language_Specification.md`
- `Keyword-List.md`
Version history is maintained in:
- `CHANGELOG.md`
---
# 12. Need Help?
If you encounter issues:
- Check the compiler version.
- Ensure C++17 is enabled.
- Verify that all source files are included in the build.
- Open an issue in the GitHub repository with:
  - Your operating system
  - Compiler version
  - Full error message
  - Steps to reproduce the problem