#include <iostream>
using namespace std;
int main()
{
    int n, y;
    cin >> n >> y;
    if (n < 1 || n > 12)
    {
        cout << "Invalid month";
    }
    else if (n == 2)
    {
        if (y % 400 == 0 || (y % 4 == 0 && y % 100 != 0))
        {
            cout << 29;
        }
        else
        {
            cout << 28;
        }
    }
    else if (n == 4 || n == 6 || n == 9 || n == 11)
    {
        cout << 30;
    }
    else
    {
        cout << 31;
    }
}