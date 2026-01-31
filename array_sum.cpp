#include <iostream>
using namespace std;

// In c++, functions can't recognize the number of items of a an array send as a an arg
// so we need three things for sending arrays as params
// 1. the address of the first elemment
// 2. the number of elements
// 3. the type of the elements

// let's note that the arrays name contanins the address to the first element

// what is an offset? offset is the num we need to add to the first element to reach the current element (in bytes)

int sum(int[], int);

int main()
{
    int my_arr[] = {231, 321, 432, 123, 122};  // my_arr[3]'s offset -> 4*3=12
    cout << my_arr << endl;  // prints the address to the first element as said
    int size = sizeof(my_arr) / sizeof(int);
    cout << "size of int on this computer: " << sizeof(int) << endl;
    cout << "sum of array items: " << sum(my_arr, size) << endl;
}

int sum(int a[], int b)
{   
    int sum = 0;
    for (int i=0; i<b; i++)
        sum += a[i];
    return sum;
}