#ifndef Token_H
#define Token_H
#include<string>
enum class TokenType
{Keyword,
 Identifier,
 Number,
 String,
 Operator,
 Newline,
 EndofFile,
 Unknown
};
class Token
{private:
    TokenType tokentype;
    std::string token;
 public:
     Token(TokenType t, const std::string &v);
     TokenType gettokentype()const;
     std::string gettoken()const;};
#endif
