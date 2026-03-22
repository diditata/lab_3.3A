#pragma once
#include "Complex.h"

class ComplexPublic : public Complex
{
public:
    using Complex::Complex;

    ComplexPublic operator+(const ComplexPublic& other) const;
    ComplexPublic operator*(const ComplexPublic& other) const;
    bool operator==(const ComplexPublic& other) const;

    ComplexPublic& operator=(const ComplexPublic& other);

    ComplexPublic& operator++();
    ComplexPublic operator++(int);

    ComplexPublic& operator--();
    ComplexPublic operator--(int);

    operator string() const;
};