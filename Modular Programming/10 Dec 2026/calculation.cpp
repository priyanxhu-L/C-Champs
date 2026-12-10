#include <iostream>
using namespace std;

int add(int,int);
int sub(int,int);
int divide(int,int);
int multiply(int,int);
int main() {
    int a,b,c,d,e,f,g;
    cin>>a>>b;
    c=add(a,b);
    d=sub(a,b);
    e=divide(a,b);
    f=multiply(a,b);
    cout<<c<<endl<<d<<endl<<e<<endl<<f;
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
int divide(int x,int y)
{
    int p;
    p=x/y;
    return(p);
}
int multiply(int x,int y)
{
    int l;
    l=x*y;
    return(l);
}