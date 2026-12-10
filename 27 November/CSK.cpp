#include <bits/stdc++.h>
using namespace std;

int main() {
	int x,y,z;
    cin>>x>>y>>z;
    if(x>y)
    {
        if(x>z)
        {
            cout<<"greater"<<x;
        }
    else
    {
        cout<<"greater"<<z;
    }
}
else
{
    if(y>z)
    {
        cout<<"greater"<<y;
    }
    else
    {
        cout<<"greater"<<z;
    }
}
return 0;
}
