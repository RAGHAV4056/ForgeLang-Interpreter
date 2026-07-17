#include "Tokenizer.h"
#include<cctype>
TokenType Tokenizer::findTokenType(const std::string &word)
{if(word=="set"||word=="print")
    {return TokenType::Keyword;}
    bool isNumber = true;
    for(char ch : word)
    {if(!isdigit(ch))
        {isNumber = false;
         break;}}
    if(isNumber)
    {return TokenType::Number;}
    return TokenType::Identifier;}
Tokenizer::Tokenizer(const std::string &code)
    {source = code;
     current = 0;}
std::vector<Token> Tokenizer::tokenize()
    {std::vector<Token>tokens;
     std::string wrd="";
     while(current<source.length())
        {char ch = source[current];
         if(ch!=' '&&ch !='\n')
        {wrd += ch;}
        else
        {if(!wrd.empty())
            {tokens.push_back(Token(findTokenType(wrd), wrd));
             wrd.clear();}
            if(ch=='\n')
            {tokens.push_back(Token(TokenType::Newline, "\\n"));}
        }
        current++;}
    if(!wrd.empty())
    {tokens.push_back(Token(findTokenType(wrd), wrd));}
    tokens.push_back(Token(TokenType::EndofFile, "EOF"));
    return tokens;}
