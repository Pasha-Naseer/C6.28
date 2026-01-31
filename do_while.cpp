#include <iostream>
using namespace std;

int main()
{
    // sum of all numbers between start and end
    int start, end, sum;
    sum = 0;
    cout << "start: "; cin >> start;
    cout << "end: "; cin >> end;
    if (start < end)
        {   
        do
            {
                
                start += 1;
                sum += start;
            }
        while (start < end);
        cout << "Sum of all the nums inbetween: " << sum << endl;
        }
    else cout << "start can't be bigger than end!";    
        
}