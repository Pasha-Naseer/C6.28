#include <iostream>
#include <limits>
using namespace std;
int main()
{
    cout << "minimum short = " << SHRT_MIN << endl;
    cout << "maximum short = " << SHRT_MAX << endl;
    cout << "minimum unsigned short = " << 0 << endl;
    cout << "maximum unsigned short = " << USHRT_MAX << endl;
    cout << "minimum int = " << INT_MIN << endl;
    cout << "maximum int = " << INT_MAX << endl;
    cout << "minimum unsigned int = " << 0 << endl;
    cout << "maximum unsigned int = " << UINT_MAX << endl;
    cout << "minimum long = " << LONG_MIN << endl;
    cout << "maximum long = " << LONG_MAX << endl;
    cout << "minimum unsigned long = " << 0 << endl;
    cout << "maximum unsigned long = " << ULONG_MAX << endl;
    cout << "minimum long long = " << LONG_LONG_MIN << endl;
    cout << "maximum long long = " << LONG_LONG_MAX << endl;
    cout << "minimum unsigned long long = " << 0 << endl;
    cout << "maximum unsigned long long = " << ULONG_LONG_MAX << endl;
    // short & unsigned short -> 1byte
    // int & long -> 4byte
    // unsigned int and unsigned long -> 4byte
    // long long and usigned long long -> 8bytes
    return 0;

}