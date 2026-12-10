#include<iostream>
using namespace std;
void calculate();
int main()
{
    calculate();
}
void calculate()
{
    float a,b;
    cin>>a>>b;
    cout<<"Addition = "<<a+b<<endl;
    cout<<"Subtraction = "<<a-b<<endl;
    cout<<"Multiplication = "<<a*b<<endl;
    cout<<"Division = "<<a/b;
}