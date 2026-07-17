#include "Token.h"
Token::Token(TokenType t,const std::string &v)
    {tokentype = t;
     token = v;}
TokenType Token::gettokentype()const{return tokentype;}
std::string Token::gettoken()const{return token;}
