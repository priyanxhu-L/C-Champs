#include<iostream>
using namespace std;
int main()
{
    int a[5],i,min;
    for(i=0;i<5;i++)
    {
        cin>>a[i];
    }
    min=a[0];
    for(i=1;i<5;i++)
    {
        if(a[i]<min)
        {
            min=a[i];
        }
    }
    cout<<min;
}