#include<iostream>
using namespace std;
int main()
{
    int a,i,s;
    cout<<"Enter the no. to check whether it is prime no. or composite no. ";
    cin>>a;
    for(i=2;i<a;i++)
    {
        if(a%i==0)
        {
            s++;
            break;
        }
        else
        {
            s=0;
        }
    }

    if(s==0)
    {
        cout<<"prime no.";
    }
    else if(s==1){
        cout<<"Composite no.";
    
    }
}
