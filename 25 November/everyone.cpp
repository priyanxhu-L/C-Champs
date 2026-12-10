#include <iostream>
using namespace std;
int main()
{
    int a[10],i,count=0;
    for(i=0;i<10;i++)
    {
        cin>>a[i];
    }
    for(i=0;i<10;i++)
    {
        if(a[i]%3==0)
        {
            cout<<a[i]<<" ";
            count++;
        }
    }
    cout<<endl<<"count="<<count;
}