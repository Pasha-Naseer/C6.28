#include <iostream>
using namespace std;
int x = 2;
int main()
{   
    int x = 3;
    cout << x << endl;
    {
        int x = 4;
        cout << x << endl;
        cout << ::x << endl;
    }
    cout << ::x << endl;
    return 0;
}