#include <iostream>
using namespace std;
int main()
{
    int n, a, b, choice;
    cin >> n >> a >> b >> choice;
    if (choice == 1)
    {
        cout << a + b;
    }
    else if (choice == 2)
    {
        cout << a - b;
    }
    else if (choice == 3)
    {
        cout << a * b;
    }
    else if (choice == 4 && b != 0)
    {
        cout << (double)a / b;
    }
    else if (choice == 5 && b != 0)
    {
        cout << a % b;
    }
    else if (choice == 4 || choice == 5)
    {
        cout << "Undefined";
    }
    else
    {
        cout << "Invalid choice";
    }