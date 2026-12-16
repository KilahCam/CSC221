
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
    int number;
    int guess;

    srand(time(0));
    number = rand() % 100 + 1;

    cout << "Guess a number between 1 and 100: ";
    cin >> guess;

    while (guess != number)
    {
        if (guess > number)
        {
            cout << "Too high. Try again." << endl;
        }
        else
        {
            cout << "Too low. Try again." << endl;
        }

        cout << "Enter your guess: ";
        cin >> guess;
    }

    cout << "Congratulations. You figured out my number." << endl;

    return 0;
}
