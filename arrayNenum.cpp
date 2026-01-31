#include <iostream>
using namespace std;

int main()
{
    enum Day {
        SAT,
        SUN,
        MON,
        TUE,
        WED,
        THU,
        FRI
    };
    float temperature[FRI+1] = {23.2, 20.5, 22.2, 19.2, 19.1, 17.4, 15.8};
    for (int day=SAT; day<=FRI; day++)
        cout << "The highest temprate of day " << day << " was " << temperature[day] << endl;

    typedef char single_string;  // use typedef tp define alias for a type
    single_string test = 'a';
    cout << test << endl;
}
