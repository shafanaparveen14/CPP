#include<iostream>
using namespace std;
int main()
{
   
    int num=1235;
    int mul=1;
while(num>0)
{
    int lastnumber=num%10;
    num=num/10;
    mul=mul*lastnumber;
}
cout<<mul<<endl;
}