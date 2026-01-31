#include <iostream>
using namespace std;

int main()
{
    // constant 0 is an int
    // when used for numeric objects it means number 0
    // when used for chars it means '\0' or NUL
    // when used for pointers it means NULL
    // when NULL is inside a pointer it points to 0x0 which is a exceptional place inside storage that can't be processed
    
    // when we declare a pointer without 'new' we bettter set it to NULL so the trash value is gone
    int* p = 0;
    // *p = 22;  // better not
    
    if (p) *p = 2;  // doing this to check if there was storage (not NULL)
    // or
    if (p != NULL) *p = 3;

    
}