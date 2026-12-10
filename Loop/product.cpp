#include <iostream>
using namespace std;
int main()
{
    int n, product = 1;
    cin >> n;
    do
    {
        product *= n % 10;
        n /= 10;
    } while (n > 0);
    cout << product;
    return 0;
}