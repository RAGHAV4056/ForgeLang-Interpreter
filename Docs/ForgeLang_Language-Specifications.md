# **ForgeLang - Language Specifications**
## 1. LANGUAGE PHILOSOPHY  
ForgeLang is a modern, developer-first programming language focused on:
-   Readability
-   Simplicity
-   Helpful diagnostics
-   Clean formatting
-   Learning compiler design  
ForgeLang is being developed incrementally. The first versions focus on interpretation & fundamental language constructs. Future versions are planned to introduce advanced features such as static type checking, bytecode execution, native compilation, package management, & developer tooling.
---
## 2. DESIGN PRINCIPLES    
- **Developer First:** The language should help programmers write correct code instead of getting in their way.
- **Readable by Default:** Programs should be easy to understand and maintain.
- **Simple, Yet Expressive:** Common programming tasks should require minimal, intuitive syntax.
- **Helpful Diagnostics:** Compiler and interpreter messages should explain errors, suggest fixes, and improve the learning experience.
- **Consistency:** Similar language constructs should follow consistent rules and syntax.
_ **Progressive Learning:** Beginners should be able to start quickly while the language grows to support more advanced programming concepts.  
ForgeLang aims to provide an environment where programmers spend less time understanding compiler errors and more time solving problems.  
---
## 3. LEXICAL RULES  
The lexical rules define how ForgeLang source code is converted into a sequence of tokens before parsing. The lexer reads the source code character by character & identifies meaningful language elements such as keywords, identifiers, literals, operators, comments, & whitespace.  
The lexer doesn't interpret program logic or meaning. Its responsibility is limited to recognizing valid lexical elements & producing a token stream for the parser.  
***1. Case-Sensitivity:*** ForgeLang is a case-sensitive programing language.  
Identifiers that differ only by letter casing are treated as distinct identifiers.  
***2. Reserved Keywords:*** Certain words are reserved by the language & canot be used as identifiers. These keywords define the syntax & behaviour of ForgeLang.  
The complete keyword list will be defined as the Language evolves.  
***3. Identifiers:*** Identifiers are user-defined names used for variables, functions, constants, and other language constructs.  
Identifiers must begin with a letter or an underscore (_).  
Subsequent characters may contain letters, digits, or underscores.  
Examples:  
studentName  
_count  
totalMarks  
Literals  
ForgeLang supports literal values representing built-in data types such as integers, floating-point numbers, strings, booleans, and characters.  Additional literal types may be introduced in future versions.  
***4. Operators:*** Operators are symbols or reserved words that perform operations on operands. ForgeLang supports arithmetic, comparison, logical, and assignment operators. The complete operator set is specified in later sections of this document.  
***5. Comments:*** Comments are ignored by the lexer and do not affect program execution. They are intended to improve code readability and documentation.  
The comment syntax will be formally defined in a later revision of the language specification.  
***6. Whitespace:*** Whitespace is generally ignored except where it contributes to program structure. Newlines separate statements, while indentation is used to define code blocks according to the layout rules described later in this specification.
### Statements
-   One statement per line.
-   No semicolons (`;`).
### Blocks
-   Blocks begin with `:`
-   Blocks are defined by indentation.
-   One indentation level = **4 spaces**.
Example:
``` forge
if age is greater than 18:
    print("Adult")
```
## 4. OPERATORS
ForgeLang supports arithmetic, comparison, logical, and assignment operators.
### Arithmetic Operators
| Operator | Description | Example |
|----------|-------------|---------|
| `+` | Addition | `a + b` |
| `-` | Subtraction | `a - b` |
| `*` | Multiplication | `a * b` |
| `/` | Division | `a / b` |
| `%` | Modulus | `a % b` |
### Comparison Operators
| Operator | Description |
|----------|-------------|
| `==` | Equal to |
| `!=` | Not equal to |
| `<` | Less than |
| `>` | Greater than |
| `<=` | Less than or equal to |
| `>=` | Greater than or equal to |
### Logical Operators
| Operator | Description |
|----------|-------------|
| `and` | Logical AND |
| `or` | Logical OR |
| `not` | Logical NOT |
### Assignment Operators
| Operator | Description |
|----------|-------------|
| `=` | Assign value |
Example:
```forge
let a = 10
let b = 5
print(a + b)
print(a > b)
```
---
## 5. DATA TYPES
ForgeLang currently supports the following built-in data types.
| Type | Description | Example |
|------|-------------|---------|
| `int` | Integer numbers | `10` |
| `float` | Decimal numbers | `3.14` |
| `string` | Text values | `"Hello"` |
| `bool` | Boolean values | `true` |
### Integer
```forge
let age = 19
```
### Float
```forge
let pi = 3.14159
```
### String
```forge
let name = "Raghav"
```
### Boolean
```forge
let isStudent = true
```
### Type Inference
ForgeLang uses **type inference**, meaning the interpreter automatically determines the variable type from the assigned value.
```forge
let score = 95
let temperature = 36.5
let message = "Welcome"
let loggedIn = false
```
---
## 6. GRAMMAR
The following is a simplified EBNF-style grammar for ForgeLang.
### Program
```text
program  → statement* EOF
```
### Statements
```text
statement    → variableDecl
             | assignment
             | printStmt
             | ifStmt
             | whileStmt
             | functionDecl
             | returnStmt
             | expression
```
### Variable Declaration
```text
Variable Declaration → "let" IDENTIFIER "=" expression
```
### Assignment
```text
assignment → "set" IDENTIFIER "=" expression
```
### Print Statement
```text
print-statement  → "print" "(" expression ")"
```
### If Statement
```text
if-statement  → "if" (expression) ":" block
               ("elif" (expression) ":" block)*
               ("else" ":" block)?
```
### While Statement
```text
while-statement  → "while" (expression) ":" block
```
### Function Declaration
```text
Function Declaration → "func" IDENTIFIER
                       "(" parameters? ")"
                       ":" block
```
### Parameters
```text
Parameters   → IDENTIFIER ("," IDENTIFIER)*
```
### Return Statement
```text
return-statement   → "return" expression
```
### Block
```text
block        → INDENT statement+ DEDENT
```
### Expressions
```text
expression   → equality
equality     → comparison (("==" | "!=") comparison)*
comparison   → term ((">" | ">=" | "<" | "<=") term)*
term         → factor (("+" | "-") factor)*
factor       → unary (("*" | "/" | "%") unary)*
unary        → ("-" | "not") unary | primary
primary      → NUMBER
             | STRING
             | "true"
             | "false"
             | IDENTIFIER
             | "(" expression ")"
```
---
## 7. EXAMPLES
### Hello World
```forge
print("Hello, ForgeLang!")
```
---
### Variables
```forge
let name = "Raghav"
let age = 19
print(name)
print(age)
```
---
### Conditional Statements
```forge
let marks = 87
if(marks >= 90):
    print("Grade A")
elif(marks >= 75):
    print("Grade B")
else:
    print("Grade C")
```
---
### While Loop
```forge
let count = 1
while(count<= 5):
    print(count)
    set count = count + 1
```
Expected output:
```text
1
2
3
4
5
```
---
### Function
```forge
func add(a, b):
    return a + b
let result = add(10, 20)
print(result)
```
Expected output:
```text
30
```
---
### Factorial Program

```forge
func factorial(n):
    let result = 1

    while n > 1:
        set result = result * n
        set n = n - 1
    return result
print(factorial(5))
```
Expected output:
```text
120
```
---
## 8. ERROR HANDLING (PLANNED)
Future versions of ForgeLang will provide detailed diagnostics including:
- Syntax error recovery
- Undefined variable detection
- Type mismatch reporting
- Line and column information
- Suggested fixes for common mistakes
Example diagnostic:
```text
Error: Undefined variable 'scroe'
Did you mean 'score'?
```
---
## 9. FUTURE FEATURES
The following features are planned for future releases:
- Lists and arrays
- Dictionaries / maps
- Classes and objects
- Modules and imports
- Static type checking
- Bytecode virtual machine
- Native compilation
- REPL (interactive shell)
- Package manager (`forge`)
- Language Server Protocol (LSP) support
---
## 10. VERSION INFORMATION
- **Language:** ForgeLang
- **Specification Version:** 0.1 
- **Implementation Status:** Lexer and parser under development
- **Author:** Raghav Sharma
- **Repository:** ForgeLang (GitHub)
---
## 11. LICENSE
This language specification is released under the MIT License, i.e., the same license as the ForgeLang project repository.