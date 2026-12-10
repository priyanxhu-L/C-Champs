#include <iostream>
using namespace std;
int main()
{
    int a,b;
    cin>>a>>b;
    if (a>b)
    {
        cout<<"Biggest: "<<a<<"Smallest: "<<b;
    }
    else if (b > a)
    {
        cout << "Biggest: " << b << " Smallest: " << a;
    }
    else
    {
        cout << "Both are equal: " << a;
    }
    return 0;
}