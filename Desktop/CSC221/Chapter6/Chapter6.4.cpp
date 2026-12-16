
#include <iostream>
using namespace std;

double kineticEnergy(double mass, double velocity)
{
    return 0.5 * mass * velocity * velocity;
}

int main()
{
    double mass, velocity;

    cout << "Enter the object's mass in kilograms: ";
    cin >> mass;

    cout << "Enter the object's velocity in meters per second: ";
    cin >> velocity;

    cout << "The kinetic energy is "
         << kineticEnergy(mass, velocity) << " joules." << endl;

    return 0;
}
