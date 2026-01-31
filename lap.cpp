#include <iostream>
using namespace std;
int main() 
{
    short x = 32768;
    cout << x << endl; // seems like when we store a value slightly higher than 32767 
    // the code returns some kinda meaningful negative garbage 
    // but when the number is much larger we get the overflow error
    // also 32767 takes 2**14 bytes to represent; why do we say short has the size of 1 byte?

    // now let's test int & long (They are the same size in <limits>)
    // and why do we have them if they behave the same?
    // also we wanna know why in <limits> the negative min is +1 larger in size
    int a = 2147483648;
    long b = 2147483648; // same behaviour for slightly higher 2147483648
    // int a = 21474836482;
    // long b = 21474836482; // OverFlowError for a much larger value
    cout << "int = " << a << endl << "long = " << b << endl;
    

}
