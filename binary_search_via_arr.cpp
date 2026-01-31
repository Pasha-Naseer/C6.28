#include <iostream>
#include <cmath>
#include <cassert>
using namespace std;

// precondition is that array should be already sorted
bool is_non_decreasing(int[], int);
int binary_search(int[], int, int);

int main()
{
    int my_arr[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15};
    int size = sizeof(my_arr) / sizeof(int);
    assert(is_non_decreasing(my_arr, size));  // from <cassert> to make sure the array is non-decreasing
    cout << "index: " << binary_search(my_arr, size, 13) << endl;
}

int binary_search(int arr[], int s, int num)
{
    int highest_index = s-1;
    int lowest_index = 0;
    
    while (true)
        {   
            int avg_index = (highest_index+lowest_index) / 2;
            
            if (num > arr[avg_index])
                {
                lowest_index = avg_index+1;
                }
            else if (num < arr[avg_index])
                {
                highest_index = avg_index-1;
                }
            else
                return avg_index;

            if (highest_index == lowest_index)
                {
                if (arr[highest_index] == num)
                    return highest_index;
                else
                    {
                    cout << "The number wasn't there!" << endl;
                    exit(1);
                    }
                }

        }
}

bool is_non_decreasing(int arr[], int s)
{
    for (int i=0; i<s; i++)
        if (arr[i] > arr[i+1])
            return false;
    return true;

}
