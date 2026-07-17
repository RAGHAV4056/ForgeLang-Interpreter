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
 



---
## 3. KEYWORD LIST  
let, set, print, display, if, else, elif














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
## 5. DATA-TYPES
## 6. GRAMMAR 
## 7. EXAMPLES


