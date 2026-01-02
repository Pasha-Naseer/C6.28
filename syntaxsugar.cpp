#include <iostream>
using namespace std;
int main()
{
    int m, n;
    m = 75;
    n = ++m;
    cout << "m= " << m << ", n= " << n << endl;
    m = 75;
    n = m++;
    cout << "m= " << m << ", n= " << n << endl;
    m += 3;
    n -= 3;
    cout << "m = m + 3= " << m << endl;
    cout << "n = n - 3= " << n << endl;
    return 0;
    // we also have *=, /=, %=
    
}
