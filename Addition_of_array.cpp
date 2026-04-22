#include<iostream>
using namespace std;
int main(){
int r,c;
int a,b,sum=0;
cout<<"Enter the no. of row in array";
cin>>r;
cout<<"Enter the no.of coloumn in array";
cin>>c;
cout<<"Enter the elements of first array   :";
for(int i=0;i<r;i++)
{
    for(int j=0;j<c;j++){
        int a[i][j];
        cin>>a[i][j];
    }
}
cout<<"Enter the elements of second array : ";
for(int i=0;i<r;i++)
{
    for(int j=0;j<c;j++){
        int b[i][j];
        cin>>b[i][j];
    }
}
for(int i=0;i<r;i++)
{
    for(int j=0;j<c;j++){
          sum[i][j]=a[i][j]+b[i][j];
        
        
    }}
    cout<<"Sum of arrays:"<<endl;
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            cout<<sum[i][j]<<"  ";
        }
        cout<<endl;
    }
}