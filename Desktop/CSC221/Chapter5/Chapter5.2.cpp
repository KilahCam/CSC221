#include <iostream>
using namespace std;

int main()
{
    int number;
    int total = 0;

    cout << "Enter a positive integer: ";
    cin >> number;

    while (number <= 0)
    {
        cout << "Please enter a positive integer: ";
        cin >> number;
    }

    for (int i = 1; i <= number; i++)
    {
        total = total + i;
    }

    cout << "The sum of all numbers from 1 to "
         << number << " is " << total << endl;

    return 0;
}