#include <bits/stdc++.h>
using namespace std;

int main()
{
    int r, c, x;
    cin >> r >> c;
    int maxi;
    for(int i = 0; i < r; i++)
    {
        for(int j = 0; j < c; j++)
        {
            cin >> x;
            maxi = max(maxi, x);
        }
    }
    cout << maxi;
}