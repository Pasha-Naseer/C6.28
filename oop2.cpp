#include <iostream>
using namespace std;

class X
{
    public:
        int data;
};

int main()
{
    
    X* xp = new X;
    (*xp).data = 22;
    cout << (*xp).data << " " << xp->data << endl;
    
}