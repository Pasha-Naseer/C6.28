#include <iostream>
// So we can call cout independantly
using namespace std;
int main()
{
    cout << "Hello again, world!\n";
    cout << "Hello," << " " << "hello a thousand times!" << endl; //  same as \n
    // let's try to concatenate a char with string literals
    // 1 char '' == 1 byte
    cout << "how are" << ' ' << 'U' << ' ' << "today?" << endl;
    // and ints
    cout << "I am " << 22 << " years old" << endl;
    return 0;
}