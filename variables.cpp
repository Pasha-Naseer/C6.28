#include <iostream>
using namespace std;
int main()
{
    // variable names can contain a maximum 31 chars
    // let's concatenate using variables
    int m = 45;
    int n = 55;
    cout << "m = " << m << " and n = " << n << endl;
    // and add numbers
    int z;
    int e = z = 10;
    cout  << z + e << endl;
    // also we can declare them on the same line
    double x, y;
    x = 4.2;
    y = 3.8;
    cout << x - y << endl;
    int a; // not initialized
    int b = 45;
    // the output of a is a garbage, a value forsaken in the storage realm
    cout << a << "-" << b << endl;

    // another ways of declaring
    int t, v;
    t = 10;
    v = 5;
    cout << "t + v = " << t + v << endl;

    t = v = 12;
    cout << t + v << endl;
   
    // constants are variables that don't change
    // we always initialize constants while declaring them
    const float PI = 3.14; // uppercase for const
    cout << PI << endl;
    // float PI = 3.14; we can't change it
    
    return 0;
}