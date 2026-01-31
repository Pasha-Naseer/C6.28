#include <iostream>
using namespace std;

int main()
{
    // using for
    int num;
    long long factorial = 1;
    cout << "Enter num: "; cin >> num;
    for (int i=1; i<=num; i++)
        factorial *= i;
    cout << "factorial: " << factorial << endl;

     // using while
    int number;
    cout << "Enter a number: "; cin >> number;
    long long fact = 1;
    while (number)
        {
        fact *= number;
        number -= 1; 
        };
    cout << "factorial: " << fact << endl;

}