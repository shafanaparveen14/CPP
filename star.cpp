#include<iostream>
using namespace std;
int main()
{
    int i,n,sum=0,star;
    cout<<"Enter how many nights you counted star "<<endl;
    cin>>n;
    for(i=0;i<n;i++)
    {
        cout<<"Enter counted star in day "<<i+1<<endl;
        cin>>star;
        sum+=star;
        
    }
cout<<"Total no. of star you counted :"<<sum;
}