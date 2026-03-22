#pragma once
#include <iostream>
#include <string>

using namespace std;

class Complex
{
private:
    double x;
    double y;

public:
    Complex();
    Complex(double real, double imag);
    Complex(const Complex& other);

    void Init(double real, double imag);

    void Read();
    void Display() const;
    string toString() const;

    double GetReal() const;
    double GetImag() const;

    void SetReal(double value);
    void SetImag(double value);

    friend ostream& operator<<(ostream& out, const Complex& c);
    friend istream& operator>>(istream& in, Complex& c);
};