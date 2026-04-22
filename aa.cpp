#include<iostream>
using namespace std;
void abc(int n){
    if(n==0){
        return;
    }cout<<"Hello"<<endl;
    abc(n-1);
}
int main()
{
    int num=5;
    abc(num);
}