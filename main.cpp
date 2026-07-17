#include <iostream>
#include "Lexer(Tokenizer)/Tokenizer.h"

int main()
{
    std::string code =
R"(set age = 19
print age)";

    Tokenizer tokenizer(code);

    std::vector<Token> tokens = tokenizer.tokenize();

    std::cout << "Total Tokens : " << tokens.size() << std::endl;

    return 0;
}
