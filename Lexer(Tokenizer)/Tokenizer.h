#ifndef Tokenizer_H
#define Tokenizer_H
#include "Token.h"
#include<string>
#include<vector>
class Tokenizer
{private:
    std::string source;
    int current;
    TokenType findTokenType(const std::string &word);
 public:
     Tokenizer(const std::string &code);
     std::vector<Token>tokenize();};
#endif
