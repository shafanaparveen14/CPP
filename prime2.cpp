#include<iostream>
using namespace std;
int main()
{
    int i,n,s=0;
    cout<<"Enter the no.";
    cin>>n;
    for(i=1;i<=n;i++)
    {
        if(n%i==0){
            s++;
        }
    }
    if(s==2)
    {
        cout<<"Prime no";
    }
    else{
        cout<<"composite no.";
    }
}