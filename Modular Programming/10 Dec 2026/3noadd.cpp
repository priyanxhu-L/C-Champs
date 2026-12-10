#include <iostream>
using namespace std;

int add(int,int,int);
int main() {
    int a,b,c,d;
    cin>>a>>b>>c;
    d=add(a,b,c);
    cout<<d;
}
int add(int x,int y,int z)
{
    int r;
    r=x+y+z;
    return(r);
}
