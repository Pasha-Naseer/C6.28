#include <iostream>
using namespace std;
int main()
{
    // count from input to 0
    cout << "ENTER a positive number ";
    int num;
    cin >> num;
    cout << endl;
    while (num > 0)
    {   
        cout << num << endl;
        num -= 1;
    };

    // Fibonacci
    int limit;
    cout << "enter Fibbonachi stop limit: "; cin >> limit;
    int x1, x2, x3;
    x1 = 1;
    x2 = 1;
    x3 = 1;
    cout << x1 << ", " << x2 << ", ";
    while (x3 < limit)
        {
            x3 = x1 + x2;
            cout << x3 << ", ";
            x1 = x2;
            x2 = x3;
            
        };
    exit(0); // We could use exit(0) inside the loop  
    cout << "This won't print because of 'exit(0)'" << endl;

}