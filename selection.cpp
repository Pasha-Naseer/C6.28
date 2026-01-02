#include <iostream>
using namespace std;
int main()
{
    int n, d;
    cout << "Enter two positive integers: "; cin >> n >> d;
    if (n%d) cout << n << " is not divisable by " << d << endl;
    else cout << n << " is divisable by " << d << endl;

    // comparison operators
    cout << (n == d) << endl;
    cout << (n != d) << endl;
    cout << (n > d) << endl;
    cout << (n < d) << endl;
    cout << (n >= d) << endl;
    cout << (n <= d) << endl;

    // trying to use blocks
    int x, y;
    cout << "Enter two numbers: "; cin >> x >> y;
    if (x < y) {
        int temp = x;  // temp is a local var
        x = y;
        y = temp;
    }
    cout << x << "-" << y << endl;

    // minimum finder
    int n1, n2, n3;
    cout << "Enter three integers: "; cin >> n1 >> n2 >> n3;
    if (n1 <= n2 && n1<=n3) cout << n1 << endl;
    if (n2 <= n1 && n2<=n3) cout << n2 << endl;
    if (n3 <= n2 && n3<=n2) cout << n3 << endl;
    // also for "or" we have ||

    // let's use nested ifs
    int number1, number2;
    cout << "Enter number1 and number2: " << endl; cin >> number1 >> number2;
    if (number1 != number2)
        if (number1 > number2) cout << "number1 is bigger!\n";
        else cout << "number2 is bigger!\n";
    else cout << "They are equal!\n";

    // let's use else if
    char random;
    cout << "Enter a char and I have one try to guess it: "; cin >> random;
   
    if (random == 'a')
        cout << "is it a?\nyess we found it!\n";
    else if (random == 'b')
        cout << "Is it b?\nyess we found it!\n";
    else cout << "Is it a?\nNo?! sorry, I couldn't find it\n";

    // conditional statement operator عملگر عبارت شرطی
    // *src needead
    // which one is bigger?
    int num, num2;
    cout << "Enter two ints: ";
    cin >> num >> num2;
    cout << (num>num2 ? num:num2) << endl;
    return 0;
}
