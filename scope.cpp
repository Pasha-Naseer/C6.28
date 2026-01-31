#include <iostream>
using namespace std;
int x = 2; // global scope
int main()
{   
    int x = 3; // local scope
    cout << x << endl; 
    {
        int x = 4; // local scope
        cout << x << endl;
        cout << ::x << endl;
    }
    cout << ::x << endl;
    return 0;
}