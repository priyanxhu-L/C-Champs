#include <iostream>
using namespace std;
int main()
{
    double f, c;
    cin >> f;
    c = (f - 32) * 5.0 / 9;
    cout << c << " C\n";
    switch (c > 38)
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