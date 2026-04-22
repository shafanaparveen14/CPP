#include<iostream>
using namespace std;
int main()
{
    int a=7,b=5;
    cout<<"A+b="<<(a+=b)<<endl;
    cout<<"A-b="<<(a-=b)<<endl;
    cout<<"A*b="<<(a*=b)<<endl;
    cout<<"A/b="<<(a/=b)<<endl;
    int result=(a>b)?a:b;
    cout<<result;
    cout<<endl;
    cout<<(a&&b);
   // cout<<result;
}