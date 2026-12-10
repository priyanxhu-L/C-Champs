#include <iostream>
using namespace std;
void calculate();
int main()
{
    calculate();
}
void calculate()
{
    int a,b;
    cin>>a>>b;
    cout<<"Modulus = "<<a%b<<endl;
    cout<<"Average = "<<(a+b)/2.0;
}