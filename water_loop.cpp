#include<iostream>
using namespace std;
int main()
{
    int i;
    float sum=0,lit;
    cout<<"Here you can calculate your watee intake for a week"<<endl;
    for(i=0;i<7;i++)
    {
        cout<<"Enter day "<<i+1<<" Water intake "<<endl;
        cin>>lit;
        sum+=lit;
    }
    cout<<"Total water intake for a week : "<<sum;
}