#include <iostream>
using namespace std;

int main()
{
    long long num; 
    int x = 0; 
    cout << "Enter number: "; cin >> num;

    do 
        {
        num = num / 10;
        x += 1;
        }
    while (num > 0);
    cout << x << endl;
}   