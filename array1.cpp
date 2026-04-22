#include<iostream>
using namespace std;
int main()
{
    int i,n,sum=0,arr[n];
    cout<<"Enter the no. of elements of array";
    cin>>n;
    for(i=0;i<n;i++)
    {
        cout<<"Enter elements"<<endl;
        cin>>arr[i];

    }
    for(i=0;i<n;i++)
    {
        cout<<arr[i]<<endl;
    
    }
for(i=0;i<n;i++)
{
    sum+=arr[i];
}
cout<<"Sum of total no. = "<<sum;
}