#include <iostream>
using namespace std;

inline int cube(int n) // inline func
{
    return n * n * n;
}

int main()
{
    cout << "hey" << endl;
    int x = 5;
    cout << cube(5) << endl;
}

// when compling the code would look like:
// int main()
// {
//     cout << "hey" << endl;
//     int x = 5;
//     cout << x * x * x << endl;
// }

// an inline function can cause the main code to be largaer in size
// also it can cause file replacement issues

