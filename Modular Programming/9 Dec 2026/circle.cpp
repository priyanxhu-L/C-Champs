#include<iostream>
using namespace std;
void circle();
int main()
{
    circle();
}
void circle()
{
    float r,A,C;
    cin>>r;
    A=3.14*r*r;
    C=2*3.14*r;
    cout<<"Area = "<<A<<endl;
    cout<<"Circumference = "<<C;
}