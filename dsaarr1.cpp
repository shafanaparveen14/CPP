#include<iostream>
using namespace std;
int main()
{
    int arr[10];
    int t,n,i;
    cout<<"Enter target";
    cin>>t;
    cout<<"Enter the size of an array"<<endl;
cin>>n;
cout<<"Enter the value of array";
for(i=0;i<n;i++)
{
    cin>>arr[i];
}
    bool ispresent=false;
    for(i=0;i<n;i++)
    {
        if(arr[i]==t)
        {
            ispresent=true;
            break;
        }}
        if(ispresent==true)
        {
            cout<<"The value is present"<<endl;

        }
        else{
            cout<<"Not present"<<endl;
        }
        }
    

