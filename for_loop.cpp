#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
using namespace std;
// just a remainder that we can have break inside a forloop
int main()
{
    // *
    // * *
    // * * *
    // * * * *
    // * * * * *
    for (int i = 1; i <= 5 ; i++)
        {
        for (int j = 1; j < i+1; j++)
            cout << "*";
        cout << endl;
        }
    
    

    // 1
    // 1 2
    // 1 2 3
    // 1 2 3 4
    // 1 2 3 4 5
    for (int i = 1; i <= 5; i++)
        {
        for (int j = 1; j < i+1; j++)
            cout << j;
        cout << endl;
        }

    // 1
    // 2 1
    // 3 2 1
    // 4 3 2 1
    // 5 4 3 2 1
    for (int i = 1; i <= 5; i++)
        {
        for (int j = i; j > 0; j--)
            cout << j;
        cout << endl;    
        }

    // 1 2 3 4 5
    // 1 2 3 4
    // 1 2 3
    // 1 2
    // 1
    for (int i = 1; i <= 5; i++)
        {
        for (int j = 1; int k = 7 - i > j; j++)
            cout << j;
        cout << endl;
        }

    // 5 4 3 2 1
    // 4 3 2 1
    // 3 2 1
    // 2 1
    // 1
    int k = 6;
    for (int i = 1; i <= 5; i++)
    {
    for (int j = k-i; j > 0; j--)
        cout << setw(4) << j; // setw() from <iomanip> to format output
    cout << endl;
    }

    // multiplication table
    for (int i = 1; i <= 10; i++)
    {
    for (int j = 1; j <= 10; j++)
        cout << setw(4) << i * j;
    cout << endl;
    }

    // continue
    int n = 1;
    char c;
    for (;;n++)
    {
        cout << "\nLoop number: " << n << endl;
        cout << "continue? <y|n> "; cin >> c;
        if (c == 'y')
            continue;
        break;
    }
    cout << "\nTotal of loops: " << n;

    // goto
    for (int i = 0; i < 24; i++)
        for (int j = 0; j < 60; j++)
            for (int e = 0; e < 60; e++)
                {
                cout << i << " : " << j << " : " << e << "\n";
                if (i == 3)
                    goto esc;

                }
    esc: cout << "clock striked three!" << endl;

    // srand(), rand() and RAND_MAX from <cstdlib>
    // int seed;
    // cout << "Enter seed: "; cin >> seed;

    // instead of seed input we try to use system time
    unsigned seed = time(NULL); // time() from <ctime>
    srand(seed);
    for (int i=1; i<8; i++)
        cout << rand() << endl;
    cout << "RAND MAX: " << RAND_MAX << endl;

            
}