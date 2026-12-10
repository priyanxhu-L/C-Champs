#include <iostream>
using namespace std;

int add(int,int);
int sub(int,int);
int main() {
    int a,b,c,d;
    cin>>a>>b;
    c=add(a,b);
    d=sub(a,b);
    cout<<c<<endl<<d;
}
int add(int x,int y)
{
    int z;
    z=x+y;
    return(z);
}
int sub(int x,int y)
{
    int w;
    w=x-y;
    return(w);
}