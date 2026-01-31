#include <iostream>
using namespace std;

int linear_search(int[], int, int);

int main()
{
    int arr[] = {12, 14, 21, 23, 65, 7};
    int size = sizeof(arr) / sizeof(int);
    int index = linear_search(arr, size, 21);  // last one is the item we are searchinbg for
    cout << index << endl;
}

int linear_search(int a[], int a_size, int item)
{
    for (int i=0; i<a_size; i++)
        {
        int current = a[i];
        if (current == item)
            return i;
        }
    exit(1);
}