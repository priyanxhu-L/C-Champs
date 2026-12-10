#include<iostream>
using namespace std;
int main()
{
    int a[5],i,even=0,odd=0;
    for(i=0;i<5;i++)
    {
        cin>>a[i];
    }
    for(i=0;i<5;i++)
    {
        if(i%2==0)
        {
            even=even+a[i];
        }
        else
        {
            odd=odd+a[i];
        }
    }
    cout<<even<<odd;
}