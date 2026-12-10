#include <iostream>
using namespace std;
int main()
{
    int n;
    cin >> n;
    switch (n%2==0)
    {
    case 1:
        cout << "Even";
        break;
    case 0:
        cout << "Odd";
        break;
    }
    return 0;
}