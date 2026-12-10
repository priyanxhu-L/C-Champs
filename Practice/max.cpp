#include <iostream>
using namespace std;
int main()
{
    int a,b;
    cin>>a>>b;
    if(a>b)
    {
        cout<<a<<" is the biggest number";
    }
    else if(b>a)
    {
        cout<<b<<" is the biggest number";
    }
    else
    {
        cout<<"Both numbers are equal";
    }
}