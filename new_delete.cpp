#include <iostream>
using namespace std;

int main()
{
    // when we write 
    int z  = 5;
    // x lives on the stack and dies automatcally when the function ends
    // but sometimes we want data that lives longer, data whose size is only known at runtime
    // and data that is shared accross fuctions


    // new
    // allocates memory on the heap
    // constructs an object in that memory
    // returns a pointer to it

    int* p = new int;
    // what happens:
    // memory for an int is taken from the heap
    // an int is created there
    // p recieves the address

    // ex with value
    int* x = new int(42);
    // x in stack int 42 in heap
    cout << x << "/" << *x << endl;

    // anything created with new must be destroyed with delete.
    delete x;  // now x is a dangling pointer
    cout << x << "/" << *x << endl;

    // now for arrays
    int* arr = new int[5];
    // creates [? ? ? ? ?]
    delete[] arr;  // freed
    cout << arr << endl; 

    double* p2 = new double;
    if (p2 == 0) abort();  // null pointer
    else *p2 = 2.2123;
    // in the modern C++ if new fails it returns an exception not nullptr

    const int* n = new int(4);
    delete n;
    cout << n << "//" << *n << endl;  // possible beacuase destruction != modification

    // int* e = nullptr;  // I have an address slot but it is not empty
    // cout << e << "/" << *e << endl;

    // He who uses new, must ensure that delete is eventually called

    float number = 3.14159; // number contains the value 3.14159
    float* p3 = &number; // p3 contains the address of number
    delete p3; // WARNING: this will make 'number' free
    // cout << number << endl;
    
    
}

