#include <iostream>
using namespace std;


short* loc(short* a1, short* a2, int n1, int n2)
{
    for (int i=0; i<=n1-n2; i++)
    {
        bool match = true;
        for (int j=0; j<n2; j++)
        {
            if (a1[i + j] != a2[j])
            {
                match = false;
                break;
            }
        }
        if (match)
            return &a1[i];
    }
    return nullptr;
}
int main()
{
    short a1[9] = {11, 11, 11, 11, 11, 22, 33, 44, 55};
    short a2[5] = {11, 11, 11, 22, 33};
    short* p = loc(a1, a2, 9, 5);

    if (p)
    {
        cout << "Array a2 found at location: " << p << endl;
        for (int i=0; i<5; i++)
            cout << p[i] << " ";
            cout << endl; 
    }
    else
        cout << "Not found\n";
}
