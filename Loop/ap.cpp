#include <iostream>
using namespace std;
int main()
{
    int n, a = 1, d = 2;
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        cout << a << " ";
        a += d;
    }
    return 0;
}