#include<iostream>
using namespace std;
int main()
{
    int i,j,r,c;
    cout<<"Enter the no. of rows :";
    cin>>r;
    cout<<"Enter the no. of coloumns" ;
    cin>>c;
    int arr[r][c];
    for(i=0;i<r;i++)
    {
        for(j=0;j<c;j++)
        {
            cout<<"Enter the elements";
            cin>>arr[i][j];
            cout<<endl;
        }
    }
    int sum;
    for(i=0;i<r;i++)
    {
        for(j=0;j<c;j++)
        {
            cout<<arr[i][j]<<"  ";
           
        }
        cout<<endl;

        sum=arr[0][0]+arr[0][c-1]+arr[r-1][0]+arr[r-1][c-1];
    }
    
    cout<<"sum = "<<sum;
}