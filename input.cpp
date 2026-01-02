#include <iostream>
using namespace std;
int main()
{
    int m;
    cout << "Enter a number: ";
    cin >> m;
    cout << "You number is " << m << endl;

    int i, e, z;
    cout << "Enter three numbers: ";
    cin >> i >> e >> z;
    cout << "sum " << i + e + z << endl;

    // input two numbers
    // output sum, subtraction, multiple, quotient, remainder
    int num1, num2;
    cout << "Enter first number: ";
    cin >> num1;
    cout << "Enter second number: ";
    cin >> num2;
    cout << "sum: " << num1 + num2 << endl;
    cout << "subtraction: " << num1 - num2 << endl;
    cout << "multiple: " << num1 * num2 << endl;
    cout << "quotient: " << num1 / num2 << endl;
    cout << "remainder: " << num1 % num2 << endl;
    



    return 0;
}