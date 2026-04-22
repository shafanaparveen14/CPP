#include<iostream>
using namespace std;
int main(){
    int num,a,sum=0;
    cout<<"Enter any no. :";
    cin>>num;
int b=0;
b=num;
while(num>0){
    a=num%10;
    sum=sum+a*a*a;
    num=num/10;
}
if(b==sum){
    cout<<"The no. is armstrong ";
}
else{
    cout<<"The no. is not a armstrong ";
}
}