
#include <iostream>
#include <iomanip>
using namespace std;

double celsius(double fahrenheit)
{
    return (5.0 / 9.0) * (fahrenheit - 32);
}

int main()
{
    cout << "Fahrenheit\tCelsius" << endl;
    cout << "------------------------" << endl;

    for (int f = 0; f <= 100; f += 5)
    {
        cout << f << "\t\t"
             << fixed << setprecision(2) << celsius(f) << endl;
    }

    return 0;
}
