#include <iostream>
#include <cmath>
using namespace std;


int divide_by_five(int x);

void square_root(int x)
{
    cout << sqrt(x) << endl;  
}

int is_even(int number)
{
    if (number % 2 == 0)
        return 1;
    else return 0;
}

int main()
{
    cout << divide_by_five(10) << endl;
    square_root(10);
    int x;
    cout << "Enter number: "; cin >> x;
    if (is_even(x))
        cout << "Even!";
    else cout << "Odd!"; 
}

int divide_by_five(int x)
    {
        int result = x / 5;
        return result;
    }

// It is possible for a function to return nothing
// Input/Output functions are functions used to only input or output data
