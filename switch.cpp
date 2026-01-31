#include <iostream>
using namespace std;
int main()
{
    int score;
    cout << "Enter your test: "; cin >> score;
    switch (score/10)
        {
            case 10: cout << "Your grade is A\n"; break;
            case 9: cout << "Your grade is A\n"; break; 
            default: cout << "Your grade is not A\n";
        }  // If we forgot break -> fall-throwError
    cout << "Goodbye\n";
    return 0;

    // we have 74 keywords in C++ (32 from C)
    // we have two types of keywords:
    // کلمه های رزرو شده - کلمه های استاندارد
}