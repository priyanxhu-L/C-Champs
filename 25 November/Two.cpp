#include <bits/stdc++.h>
using namespace std;

int main() {
    int a[5],i,s=0;
    for(i=0;i<5;i++)
    {
        cin>>a[i];
    }
    for(i=0;i<5;i++)
    {
        s=s+a[i];
    }
    cout<<s;
}
