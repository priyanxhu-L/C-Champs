#include<iostream>
using namespace std;
int main()
{
    int a[5],i,big;
    for(i=0;i<5;i++)
    {
        cin>>a[i];
    }
    big=a[0];
    for(i=0;i<5;i++)
    {
        if(a[i]>big)
        {
            big=a[i];
        }
    }
    cout<<big;
}