#include<iostream>
using namespace std;
int main()
{
int a,i,sum=0;
cout<<"Enter last no. ";
cin>>a;
for(i=1;i<=a;i=i+2)
{
    cout<<i<<endl;
        sum+=i;
    }

cout<<"Sum of all odd no. = "<<sum;
}