#include <iostream>
#include "ComplexPublic.h"

using namespace std;

int main()
{
    ComplexPublic a(1, 2), b(3, 4);

    cout << "a = " << a << endl;
    cout << "b = " << b << endl;

    cout << "a + b = " << a + b << endl;
    cout << "a * b = " << a * b << endl;

    cout << "++a = " << ++a << endl;
    cout << "b++ = " << b++ << endl;

    cout << "Size: " << sizeof(ComplexPublic) << endl;

#pragma pack(push,1)
    cout << "Packed size: " << sizeof(ComplexPublic) << endl;
#pragma pack(pop)

    ComplexPublic arr[2] = { a, b };

    for (int i = 0; i < 2; i++)
        cout << arr[i] << endl;

    return 0;
}