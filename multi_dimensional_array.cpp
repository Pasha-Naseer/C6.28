#include <iostream>
#include <iomanip>
using namespace std;


void read(int arr[][5]);
void print(int arr[][5]);
int count_zeros(int arr[][3][4], int n1, int n2, int n3);
int main()
{
    int my_array[3][5];
    read(my_array);
    print(my_array);

    // tring to count the zeros in a three-dimensional array
    int n1 = 2;
    int n2 = 3;
    int n3 = 4;
    int my_arr[2][3][4] = {
        {{1, 2, 0, 4}, {0, 0, 2, 3}, {2, 3, 1, 0}},
        {{4, 7, 6, 0}, {0, 9, 8, 9}, {4, 7, 6, 3}},
    };
    cout << count_zeros(my_arr, n1, n2, n3) << endl;
}

void read(int arr[][5])  // when we set a multi-dimensional array as a parameter; other than the first dimension
// all other dimensions are clarified
{
    for (int i=0; i<3; i++)
        {
        cout << "row " << i << "; Enter five nums: ";
        for (int j=0; j<5; j++)
            cin >> arr[i][j];
        cout << endl;
        }
}

void print(int arr[][5])
{
    for (int i=0; i<3; i++)
        {
        for (int j=0; j<5; j++)
            cout << setw(2) << arr[i][j] << ' ';
        cout << endl;
        }
}

int count_zeros(int arr[][3][4], int n1, int n2, int n3)
{
    int counter = 0;
    for (int i=0; i<n1; i++)
        {
        for (int j=0; j<n2; j++)
            {
            for (int e=0; e<n3; e++)
                {
                if (arr[i][j][e] == 0)
                    ++counter;
                }
            }
        }
    return counter;
    
}