#include <iostream>
using namespace std;
// title case for enum type name
enum Day{
    SAT,
    SUN,
    MON=5,
    TUE,
    WED,
    THU,
    FRI
}; 
// They are stored as SAT=0, SUN=1, ...
// also we can change that -> SAT=2, SUN=4, ..
// or like SAT=1, and the next ones will be from 1 hence
// also we can have SAT=1, SUN=1, ...
// each of them is called an enumerator

int main()
{
    Day today = TUE;
    cout << today << endl;
    return 0;
}