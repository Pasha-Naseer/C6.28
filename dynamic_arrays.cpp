#include <iostream>
using namespace std;

void read(float*& a, int& n)
{
a = new float [n];
int item;
for (int i=0; i<n; i++)
{
    cout << "Enter new item: "; cin >> item;
    cout << endl;
    a[i] = item;
}
}

void print(float*& a, int& n)
{
for (int i=0; i<n; i++)
    cout << a[i] << endl;
}

int main()
{
    float a[20];  // static binding
    // the storage will be deicated in the compile_time
    // meaning if even if it is not used during execution time still the storage will be dedicated
    float* const po = new float[20];  // dynamic array
    // we call this kind of binding dynamic binding
    // the memory is dedicated only when it is used while execution
    // we can use 'delete' to free the storage after we are done!


    float* arr;
    int num = 4;
    read(arr, num);
    print(arr, num);
    delete[] arr;
    read(arr, num);
    print(arr, num);

    int n = 44; // an int
    int* p = &n; // a pointer to an int
    ++(*p); // OK: increments int *p
    ++p; // OK: increments pointer p
    int* const cp = &n; // a const pointer to an int
    ++(*cp); // OK: increments int *cp
    // ++cp; // illegal: pointer cp is const
    const int k = 88; // a const int
    const int * pc = &k; // a pointer to a const int
    // ++(*pc); // illegal: int *pc is const
    ++pc; // OK: increments pointer pc
    const int* const cpc = &k; // a const pointer to a const int
    // ++(*cpc); // illegal: int *pc is const
    // ++cpc; // illegal: pointer cpc is const

}