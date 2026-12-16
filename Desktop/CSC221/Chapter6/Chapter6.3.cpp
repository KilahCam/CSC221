
#include <iostream>
#include <iomanip>
using namespace std;

double fallingDistance(double time)
{
    return 0.5 * 9.8 * time * time;
}

int main()
{
    cout << "Time (seconds)\tDistance (meters)" << endl;
    cout << "-----------------------------------" << endl;

    for (int t = 1; t <= 10; t++)
    {
        cout << t << "\t\t"
             << fixed << setprecision(2)
             << fallingDistance(t) << endl;
    }

    return 0;
}
