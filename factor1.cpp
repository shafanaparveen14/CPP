#include<iostream>
using namespace std;
int main()
{
    int n,i;
    cout<<"Enter the no. ";
    cin>>n;
    if(n==1)
    {
        cout<<"Neither a prime nor a composite no.";
    }
    bool prime=1;
    for(i=2;i<n;i++)
{
    if(n%i==0)
    {
        prime=0;
        break;
    }
}
if(prime==0)
{
    cout<<"Composite no. "<<endl;
}
else 
{
    cout<<"Prime no. ";
}
}