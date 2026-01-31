#include <iostream>
#include <cmath>
using namespace std;

// خطاهای زمان اجرا vs خطاهای زمان کامپایل vs خطای منطقی
int main()
{
    int n = 1000;
    n *= 1000;
    cout << n << endl;
    n *= 1000;
    cout << n << endl;
    n *= 1000;
    cout << n << endl;  // OverflowError | سرریزی

    float m = 1000.0;
    m *= m;
    cout << m << endl;
    m *= m;
    cout << m << endl;
    m *= m;
    cout << m << endl;
    m *= m;
    cout << m << endl;  // OverflowError | سرریزی

    double x = 1000/3.0; // 333 and 1/3
    cout << x << endl;
    double y = x-333.0; // 1.3 
    cout << y << endl; // round-offError
    double z = 3*y-1.0; 
    cout << z << endl;
    if (z==0) cout << "z == 0.\n";
    else cout << "z does not equal 0.\n";
    cout << "z = " << z << endl;


    cout << sqrt(-9) << endl; // nan -> not a number

    // cout << -4 / 0 << endl;  DivisionByZeroError

    cout << INFINITY + 2 << endl; // You could add to inf but the result is alwyas inf

    

    

}



