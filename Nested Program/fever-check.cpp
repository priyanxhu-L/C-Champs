#include <iostream>
using namespace std;
int main()
{
    double c, f;
    cin >> c;
    f = c * 9.0 / 5 + 32;
    cout << f << " F\n";
    switch (f > 99)
    {
    case 1:
        cout << "Fever";
        break;
    case 0:
        cout << "I'm Okay";
        break;
    }
    return 0;
}