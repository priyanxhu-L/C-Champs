#include <iostream>
using namespace std;
int main()
{
    int m;
    cin >> m;
    if (m < 0 || m > 100)
    {
        cout << "Invalid marks";
    }
    else if (m > 90)
    {
        cout << "A+";
    }
    else if (m > 80)
    {
        cout << "A";
    }
    else if (m > 70)
    {
        cout << "B+";
    }
    else if (m > 60)
    {
        cout << "B";
    }
    else if (m > 50)
    {
        cout << "C";
    }
    else
    {
        cout << "F";
    }
    return 0;
}