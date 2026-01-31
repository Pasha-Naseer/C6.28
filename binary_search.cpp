#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int random_num()
{
    int seed = time(NULL);
    srand(seed);
    long num = rand();

    do
        num = long(num / 10);
    while (num > 1000);
    return num;
}

int binary_search()
{
    int answer = random_num();
    cout << "Welcome to Binary Search!" << endl;
    cout << "Try to guess a number between 0 to 1000" << endl;
    int counter = 0;
    while (true)
    {
        counter += 1;
        int guess;
        cout << "Enter: "; cin >> guess;
        if (guess > answer)
            cout << "Your guess is higher!" << endl;
        else if (guess < answer)
            cout << "Your guess is lower!" << endl;
        else {
            cout << "You found ittt!";
            return counter;
        } 
    }
}
int main()
{
    cout << "user 1" << endl << "Sherlock" << endl;
    int score1 = binary_search();  // local factorial
    cout << "user 2" << endl << "Mycroft" << endl;
    int score2 = binary_search();
    if (score1 > score2)
        cout << "Obvious! Mycroft wins!" << endl;
    else if (score1 < score2)
        cout << "Elementary! Sherlock wins!" << endl;
    else cout << "Holmes & Holmes agreed to a draw!" << endl;   
}