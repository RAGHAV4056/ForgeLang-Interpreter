#include <iostream>
#include <string>
#include <vector>
#include "Lexer(Tokenizer)/Tokenizer.h"
#include "Parser/Parser.h"

int main()
{
    // ================= ForgeLang source code =================
    std::string source =
        "set x = 5 + 3 * 2\n"
        "print x\n";

    try
    {
        // ================= Tokenization =================
        Tokenizer tokenizer(source);
        std::vector<Token> tokens = tokenizer.tokenize();

        std::cout << "===== TOKENS =====\n";

        for (const auto& token : tokens)
        {
            std::cout << token.gettoken()
                      << " ("
                      << static_cast<int>(token.gettokentype())
                      << ")\n";
        }

        // ================= Parsing =================
        Parser parser(tokens);
        std::vector<std::unique_ptr<Statement> > program = parser.parse();

        std::cout << "\n===== PARSER =====\n";
        std::cout << "Parsing completed successfully!\n";
        std::cout << "Statements parsed: "
                  << program.size()
                  << std::endl;
    }
    catch (const std::exception& e)
    {
        std::cerr << "Parser Error: "
                  << e.what()
                  << std::endl;
    }

    return 0;
}
