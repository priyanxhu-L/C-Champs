#include <iostream>
using namespace std;
int main()
{
    int h;
    cin >> h;
    if (h >= 5 && h <= 11)
    {
        cout << "Morning";
    }
    else if (h >= 12 && h <= 16)
    {
        cout << "Afternoon";
    }
    else if (h >= 17 && h <= 20)
    {
        cout << "Evening";
    }
    else
    {
        cout << "Night";
    }
    return 0;
}