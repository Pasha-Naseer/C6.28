#include <iostream>
using namespace std;

int main()
{
    char my_array[3];
    my_array[0] = 'a';
    my_array[1] = 'b';
    my_array[2] = 'c';

    cout << my_array[0] << endl << my_array[1] << endl << my_array[2] << endl;

    // read four elements & print in reverse order
    const int size = 4;
    int nums[size];
    cout << "Enter four numbers: ";
    int num;
    for (int i=size-1; i>=0; i--)
        {
        cin >> num;
        nums[i] = num;
        }
    cout << "fourth: " << nums[3] << endl;
    cout << "third: " << nums[2] << endl;
    cout << "second: " << nums[1] << endl;
    cout << "first: " << nums[0] << endl;

    float numbers[5] = {12.2, 11.32, 43.2, 43.1, 43.21};
    cout << numbers[0] << endl;
    cout << "size of float on this device: " << sizeof(float) << endl;
    cout << "array len: " << sizeof(numbers)/sizeof(float) << endl;  // size of array / size of float = len array

    int test[4] = {2, 3};  // if we provide less items than the size, rest will be filled with 0
    cout << test[2] << endl;  // if we provided more --> error
    
    int test2[3];
    cout << test2[0] << endl;  // the returned value is trash based on what was in that plae of the memory before

    double a[3] = {132.2, 432.1, 212.2};
    double b[3] = {321.1, 234.6, 731.4};
    // a = b;  // arrays can't be assigned
    // float c[3] = a; // and we can't use an array as a value for another 
    cout << a[3] << endl; // index out of range -> trash value

    float test3[2] =  {12.2, 11.3};
    float test_var = 13.4;
    cout << test_var << endl;
    test3[2] = 31.5;  // I was expectig to see neighborhood effect here (the new out of bounds index to effect the test_vars value)
    // !!!!!!
    cout << test_var << endl;
    
    
    test3[33333333] = 21.2; // unhandled exception!
    cout << "index 3333" << test3[3333] << endl;
    
    
}