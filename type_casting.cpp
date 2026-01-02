#include <iostream>
using namespace std;
int main()
{
    // type promotion:
    // when we have various data types in a calculation, the result
    // always turns to the data type with more precision
    // ex) int + float = float
    // if we want to force data type -> type casting

    // type casting
    double v = 1234.987;
    int n;
    n = int(v);
    cout << n << endl;

    // type promotion
    char c='A';
    cout << c << endl;
    short k=c;
    cout << k << endl;
    int m=k;
    cout << m << endl;
    long l=m;
    cout << l << endl;
    float x=l;
    cout << x << endl;
    return 0;


}