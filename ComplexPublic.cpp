#include "ComplexPublic.h"

ComplexPublic ComplexPublic::operator+(const ComplexPublic& other) const
{
    return ComplexPublic(GetReal() + other.GetReal(),
        GetImag() + other.GetImag());
}

ComplexPublic ComplexPublic::operator*(const ComplexPublic& other) const
{
    return ComplexPublic(
        GetReal() * other.GetReal() - GetImag() * other.GetImag(),
        GetReal() * other.GetImag() + GetImag() * other.GetReal()
    );
}

bool ComplexPublic::operator==(const ComplexPublic& other) const
{
    return GetReal() == other.GetReal() &&
        GetImag() == other.GetImag();
}

ComplexPublic& ComplexPublic::operator=(const ComplexPublic& other)
{
    if (this != &other)
        Init(other.GetReal(), other.GetImag());
    return *this;
}

ComplexPublic& ComplexPublic::operator++()
{
    Init(GetReal() + 1, GetImag() + 1);
    return *this;
}

ComplexPublic ComplexPublic::operator++(int)
{
    ComplexPublic temp(*this);
    ++(*this);
    return temp;
}

ComplexPublic& ComplexPublic::operator--()
{
    Init(GetReal() - 1, GetImag() - 1);
    return *this;
}

ComplexPublic ComplexPublic::operator--(int)
{
    ComplexPublic temp(*this);
    --(*this);
    return temp;
}

ComplexPublic::operator string() const
{
    return toString();
}