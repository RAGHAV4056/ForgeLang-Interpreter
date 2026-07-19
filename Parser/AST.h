#ifndef AST_H
#define AST_H
#include<memory>
#include<string>
class Expression
{public:
    virtual ~Expression() = default;};
class Statement
{public:
    virtual ~Statement() = default;};
class NumberExpression : public Expression
{public:
    double value;
    explicit NumberExpression(double v){value = v;}};
class VariableExpression : public Expression
{public:
    std::string s1;
    explicit VariableExpression(const std::string &s){s1 = s;}};
class BinaryExpression : public Expression
{public:
    std::unique_ptr<Expression>left;
    std::string s1;
    std::unique_ptr<Expression>right;
    BinaryExpression(std::unique_ptr<Expression>l, const std::string &s,std::unique_ptr<Expression>r)
        {left = std::move(l);
         s1 = s;
         right = std::move(r);}};
class SetStatement : public Statement
{public:
    std::string n1;
    std::unique_ptr<Expression>value;
    SetStatement(const std::string &s, std::unique_ptr<Expression> v)
        {n1 = s;
         value = std::move(v);}};
class PrintStatement : public Statement
{public:
    std::unique_ptr<Expression> value;
    explicit PrintStatement(std::unique_ptr<Expression>v)
        {value = std::move(v);}};
#endif
