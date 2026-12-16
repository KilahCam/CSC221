
#include <iostream>
using namespace std;

int main()
{
    int speed;
    int hours;

    cout << "What is the speed of the vehicle in mph? ";
    cin >> speed;

    cout << "How many hours has it traveled? ";
    cin >> hours;

    cout << "\nHour\tDistance Traveled" << endl;

    for (int i = 1; i <= hours; i++)
    {
        cout << i << "\t" << speed * i << endl;
    }

    return 0;
}
