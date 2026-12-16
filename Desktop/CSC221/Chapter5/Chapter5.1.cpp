#include <iostream>
using namespace std;

int main()
{
    for (int i = 32; i <= 127; i++)
    {
        cout << char(i) << " ";

        if ((i - 31) % 16 == 0)
        {
            cout << endl;
        }
    }

    return 0;
}