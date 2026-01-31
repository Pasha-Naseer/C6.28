#include <iostream>
using namespace std;


void sort(float* p[], int n)
{
    float* temp;
    for (int i=1; i<n; i++)
    {
        for (int j=0; j<n-i; j++)
        {
            if (*p[j] > *p[j+1])
            {
                temp = p[j];
                p[j] = p[j+1];
                p[j+1] = temp;
            }
        }
    }
}

int main()
{
    float* new_p[2];
    new_p[0] = new float(8.21);
    new_p[1] = new float(4.67);
    
    sort(new_p, 2);
    for (int i=0; i<2; i++)
        cout << *new_p[i] << endl;

    // just a reminder
    // pointer to another pointer
    int num = 3;
    int* p1 = &num;
    int** pp1 = &p1;
    int*** ppp1 = &pp1;
    cout << ***ppp1 << endl;

}