#pragma once
#include "Complex.h"

class ComplexPrivate : private Complex
{
public:
    using Complex::Complex;

    string show()
    {
        return toString();
    }
};