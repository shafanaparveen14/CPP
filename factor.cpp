#include <iostream>
using namespace std;
int main()
{
    int a,max=0,i;
    cout<<"Enter the no. to find the factor  ";
    cin>>a;
    for(i=a-1;i>0;i--)
    {
        if(a%i==0){
            max=i;
            break;
        }
        
        }
        cout<<max;
    }
    

