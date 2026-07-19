#include "Parser.h"
#include <stdexcept>
#include <cstdlib>   // std::stod

// ================= Constructor =================

Parser::Parser(const std::vector<Token>& tokenList)
{
    tokens = tokenList;
    current = 0;
}

// ================= Utility functions =================

bool Parser::isAtEnd() const
{
    return peek().gettokentype() == TokenType::EndofFile;
}

const Token& Parser::peek() const
{
    return tokens[current];
}

const Token& Parser::previous() const
{
    return tokens[current - 1];
}

const Token& Parser::advance()
{
    if (!isAtEnd())
    {
        current++;
    }

    return previous();
}

bool Parser::check(TokenType type) const
{
    if (isAtEnd())
    {
        return false;
    }

    return peek().gettokentype() == type;
}

bool Parser::match(TokenType type)
{
    if (check(type))
    {
        advance();
        return true;
    }

    return false;
}

// ================= Main parse loop =================

std::vector<std::unique_ptr<Statement> > Parser::parse()
{
    std::vector<std::unique_ptr<Statement> > statements;

    while (!isAtEnd())
    {
        // skip newlines
        if (check(TokenType::Newline))
        {
            advance();
            continue;
        }

        statements.push_back(parseStatement());
    }

    return statements;
}

// ================= Statement parsing =================

std::unique_ptr<Statement> Parser::parseStatement()
{
    if (check(TokenType::Keyword))
    {
        std::string keyword = peek().gettoken();

        if (keyword == "set")
        {
            advance();
            return parseSetStatement();
        }

        if (keyword == "print")
        {
            advance();
            return parsePrintStatement();
        }
    }

    throw std::runtime_error(
        "Unknown statement: " + peek().gettoken()
    );
}

// set x = expression
std::unique_ptr<Statement> Parser::parseSetStatement()
{
    if (!match(TokenType::Identifier))
    {
        throw std::runtime_error("Expected variable name");
    }

    std::string name = previous().gettoken();

    if (!match(TokenType::Operator) ||
        previous().gettoken() != "=")
    {
        throw std::runtime_error("Expected '='");
    }

    std::unique_ptr<Expression> value = parseExpression();

    return std::unique_ptr<Statement>(
        new SetStatement(name, std::move(value))
    );
}

// print expression
std::unique_ptr<Statement> Parser::parsePrintStatement()
{
    std::unique_ptr<Expression> value = parseExpression();

    return std::unique_ptr<Statement>(
        new PrintStatement(std::move(value))
    );
}

// ================= Expression parsing =================

// expression -> term
std::unique_ptr<Expression> Parser::parseExpression()
{
    return parseTerm();
}

// term -> factor ( (+ | -) factor )*
std::unique_ptr<Expression> Parser::parseTerm()
{
    std::unique_ptr<Expression> expr = parseFactor();

    while (check(TokenType::Operator) &&
          (peek().gettoken() == "+" ||
           peek().gettoken() == "-"))
    {
        std::string op = advance().gettoken();

        std::unique_ptr<Expression> right = parseFactor();

        expr = std::unique_ptr<Expression>(
            new BinaryExpression(
                std::move(expr),
                op,
                std::move(right)
            )
        );
    }

    return expr;
}

// factor -> primary ( (* | /) primary )*
std::unique_ptr<Expression> Parser::parseFactor()
{
    std::unique_ptr<Expression> expr = parsePrimary();

    while (check(TokenType::Operator) &&
          (peek().gettoken() == "*" ||
           peek().gettoken() == "/"))
    {
        std::string op = advance().gettoken();

        std::unique_ptr<Expression> right = parsePrimary();

        expr = std::unique_ptr<Expression>(
            new BinaryExpression(
                std::move(expr),
                op,
                std::move(right)
            )
        );
    }

    return expr;
}

// primary -> NUMBER | IDENTIFIER
std::unique_ptr<Expression> Parser::parsePrimary()
{
    if (match(TokenType::Number))
    {
        double value = std::stod(previous().gettoken());

        return std::unique_ptr<Expression>(
            new NumberExpression(value)
        );
    }

    if (match(TokenType::Identifier))
    {
        return std::unique_ptr<Expression>(
            new VariableExpression(previous().gettoken())
        );
    }

    throw std::runtime_error(
        "Expected expression, found: " + peek().gettoken()
    );
}
