#include <iostream>
using namespace std;


void print(int[], int);
void bubble_sort(int[], int);


int main()
{   
    const int size = 9;
    int my_arr[size] = {6, 3, 1, 2, 5, 4, 7, 9, 2};

    print(my_arr, size);
    bubble_sort(my_arr, size);
    print(my_arr, size);
}

void print(int arr[], int arr_size)
{
    for (int i=0; i<arr_size; i++)
        {
        cout << arr[i];
        if (i == arr_size-1) cout << endl;
        else cout << ", ";
        }
}


void swap(int& x, int& y)
    {
    int temp = x;
    x = y;
    y = temp;
}

void bubble_sort(int arr[], int arr_size)
{
    for (int i=0; i<=arr_size; i++)
        {
            for (int j=0; j<arr_size; j++)
            {
                if (arr[j] > arr[j+1])
                
                    swap(arr[j], arr[j+1]);
                
            }
        }
}
