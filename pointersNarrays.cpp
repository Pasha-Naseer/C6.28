#include <iostream>
using namespace std;

int main()
{
    const int SIZE = 3;
    short a[SIZE] = {22, 33, 44};
    cout << "a = " << a << endl;
    cout << "sizeof(short) = " << sizeof(short) << endl;
    short* end = a + SIZE;
    short sum = 0;

    for (short* p=a; p<end; p++)
        {
        sum += *p;
        cout << "\t p = " << p;
        cout << "\t *p = " << *p;
        cout << "\t sum = " << sum << endl; 
        }
    cout << "end = " << end << endl;

    // float a[8];
    // float* p = a;
    // ++p  // increases the value of p by sizeof(float)
    // p += 5;  // now p points to a[5]

    // iterating array items using pointers
    short arr[] = {22, 33, 44, 55, 66};
    cout << "arr = " << arr << ", *arr = " << *arr << endl; 
    for (short *p=arr; p<arr+5; p++)
        cout << "p = " << p << ", *p = " << *p << endl;

    // arr[0] == *arr
    // arr[1] == *(arr+1)
    // arr[2] == *(arr+2)
    // so:
    for (int i=0; i<5; i++)
        cout << *(arr+i) << endl;
}