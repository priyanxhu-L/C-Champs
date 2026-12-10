#include<iostream>
using namespace std;
void add();
int main()
{
    add();
    add();
    add();
}
void add()
{
    int a,b;
    cin>>a>>b;
    cout<<"Addition = "<<a+b;
}