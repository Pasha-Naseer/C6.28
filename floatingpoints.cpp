#include <iostream>
using namespace std;
int main()
{
    // 123.45 = (1111011.0111001)2
    // 123.45 = (0.11110110111001 * 2**7)
    // 11110110111001 --> mantissa
    // 77 --> exponent (نمای عدد)
    // three floating points:
    // 1.float, 2.double, 3.long double
    // mostly 
    // float -> 4bytes
    // double -> 8bytes
    // long double -> 8 or 10 or 12 or 16bytes
    // in a 4byte(32bit) float -> 23 bits for mantissa | 8bits for the exponent |1 signbit
    // in a 8byte(64bit) double -> 52 bit for mantissa | 11bits for the exponent | 1 signbit
    // *src needed
    // precision: double > float --> because uses the more storage
    // process time: double < float

    float x = 54.2;
    float y = 20.0;
    cout << "x+y= " << x+y << endl;

    float scientific_number = 1.23e-10;
    cout << scientific_number * 10 << endl; 

    double f;
    cout << "Enter a scientific number: "; cin >> f;
    cout << "Its resiprocal is: " << 1/f << endl;
    return 0;

}