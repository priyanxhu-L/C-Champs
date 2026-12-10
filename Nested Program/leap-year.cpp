#include <iostream>
using namespace std;
int main()
{
    int n;
    cin >> n;
    switch (n % 400 == 0 || (n % 4 == 0 && n % 100 != 0))
    {
    case 1:
        cout << "Leap Year";
        break;
    case 0:
        cout << "Not Leap Year";
        break;
    }
}