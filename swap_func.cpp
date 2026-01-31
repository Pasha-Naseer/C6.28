#include <iostream>
using namespace std;

// sending by reference != send by value
void swap(float& x, float& y)  // we need to check this
{
    int temp;
    temp = x;
    x = y;
    y = temp;
}

int main()
{
    int num1, num2;
    num1 = 2; num2 = 3;
    swap(num1, num2);
    cout << "num1 : " << num1 << endl;
    cout << "num2 : " << num2 << endl;
    
}