#include <iostream>
using namespace std;

int& cube(int&);
float& component(float[] , int);
int main()
{
    // a refrence is not a variable cause it uses storage and address of another var
    // a pointer is an independent var unlike reference
    int n = 123;
    int& rn = n;  
    cout << "n: " << n << endl;  // n is the original var
    cout << "rn: " << rn << endl;  // rn is a reference to n

    int* pn = &n;
    int* prn = &rn;
    cout << "pn: " << pn << endl;  // address of n
    cout << "prn: " << prn << endl;  // address of rn
    cout << "*pn: " << *pn << endl;  // value of n

    int** ppn = &pn;
    cout << "ppn: " << ppn << endl;  // address of pn

    cout << "**ppn: " << **ppn << endl;  // value of n
    cout << "&ppn: " << &ppn << endl;  // address of ppn
    cout << "*ppn: " << *ppn << endl;  // value of pn

    // values that can be on the left side of the assignment are called L-values
    // ex) variables (or let's say objects)
    // values that can be on the right side of the assignment are called R-values
    // ex) literals like 18 and "ABC"

    // unchangeable L-values
    // ex) constants and arrays
    // because after the first assignment, they can't go on the left side

    // when declaring a reference we need a L-value
    // we can't:
    // int& r = 44;
    // int& r = n++;
    // int& cube(n);

    // remember whe n we could send params by reference?
    // we can also return by reference

    // if we return by balue we get a R-value
    // elif we return by reference we get a L-value

    int num = 3;
    cout << cube(num) << endl;
    cube(num) = 6;
    cout << cube(num) << endl;

    
    float v[4];
    for (int k=1; k<=4; k++)
        component(v, k) = 1.0/k;
    for (int i=0; i<4; i++)
        cout << "v[" << i << "] = " << v[i] << endl;

   
    
}   
int& cube(int& x)
{
    // int result;
    // result = x * x * x;
    // return result;  // we couldn't return a reference to a local variable ethat exists in the function frame

    x = x * x * x;
    return x;
}
float& component(float v[], int k)
{
    return v[k-1];
}
