#include<iostream>
using namespace std;
int main()
{
    int a,b;
    cout<<"Enter two no. : ";
    cin>>a>>b;
    a=a+b;
    b=a-b;
    a=a-b;
    cout<<a<<endl;
    cout<<b<<endl;
}