#include <iostream>
using namespace std;

void test(int a, int& b, const int& c)  // The third param is what we call a constant reference
// we use a constant reference to send an argument by reference just like b param to avoid the extra
// storage consumption when we send by value (the fact that the orginal value should be copied
// for the purpose of not being manipulated) like a param, but we still want to preserve the
// primary value.
{
    a += c;
    b += c;
    // c+=1;  // not possible
    cout << "a = " << a << ", b = " << b << ", c = " << c << endl;
}

int max(int x, int y)  // توابع چندشکلی
{
    int m = (x>y ?  x:y);
    return m;
}
// from the sent arguments the appropriate function call happens
int max(int x, int y, int z)
{
    int m = (x>y ? x:y);
    int n = (n>m ? n:m);
    return m;
}

// default parameters
int add(int a, int b, int c=4, int d=5, int e=2)
{
    return (a + b + c + d + e);
}

// There are four ways to end a program
// exit() from <cstdlib>
// abort()
// return()
// causing an exception

double resiprocal(double z)
{
    if (z == 0) exit(1);
    return 1.0/z;
}

int main()
{
    int x, y, z;
    x = 12; y = 14; z = 32;
    test(x, y, z);
    
    int number1, number2, number3;
    number1 = 5, number2 = -2, number3 = 2;
    cout << "max: " << max(number1, number3) << endl;
    cout << "max: " << max(number1, number3, number2) << endl;

    cout << add(3, 4, 5) << endl; 
    cout << resiprocal(0) << endl;

}