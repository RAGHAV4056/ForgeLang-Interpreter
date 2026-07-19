#ifndef PARSER_H
#define PARSER_H
#include<vector>
#include<memory>
#include "AST.h"
#include "../Lexer(Tokenizer)/Tokenizer.h"
class Parser
{private:
    std::vector<Token>tokens;
    size_t current;
    bool isAtEnd() const;
    const Token& peek() const;
    const Token& previous() const;
    const Token& advance();
    bool check(TokenType type) const;
    bool match(TokenType type);
    std::unique_ptr<Statement> parseStatement();
    std::unique_ptr<Statement> parseSetStatement();
    std::unique_ptr<Statement> parsePrintStatement();
    std::unique_ptr<Expression> parseExpression();
    std::unique_ptr<Expression> parseTerm();
    std::unique_ptr<Expression> parseFactor();
    std::unique_ptr<Expression> parsePrimary();
public:
    explicit Parser(const std::vector<Token>& tokenList);
    std::vector<std::unique_ptr<Statement>> parse();};
#endif
