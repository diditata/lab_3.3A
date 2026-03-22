#include "Complex.h"
#include <cmath>

Complex::Complex() : x(0), y(0) {}

Complex::Complex(double real, double imag)
{
    SetReal(real);
    SetImag(imag);
}

Complex::Complex(const Complex& other)
{
    x = other.x;
    y = other.y;
}

void Complex::Init(double real, double imag)
{
    SetReal(real);
    SetImag(imag);
}

void Complex::Read()
{
    cin >> *this;
}

void Complex::Display() const
{
    cout << *this << endl;
}

string Complex::toString() const
{
    return to_string(x) + " + " + to_string(y) + "i";
}

double Complex::GetReal() const { return x; }
double Complex::GetImag() const { return y; }

void Complex::SetReal(double value)
{
    if (isnan(value) || isinf(value)) x = 0;
    else x = value;
}

void Complex::SetImag(double value)
{
    if (isnan(value) || isinf(value)) y = 0;
    else y = value;
}

ostream& operator<<(ostream& out, const Complex& c)
{
    out << c.toString();
    return out;
}

istream& operator>>(istream& in, Complex& c)
{
    double r, i;
    cout << "Real: "; in >> r;
    cout << "Imag: "; in >> i;

    c.SetReal(r);
    c.SetImag(i);
    return in;
}