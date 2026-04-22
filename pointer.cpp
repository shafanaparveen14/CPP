#include<iostream>
using namespace std;
int main(){
    int var=24;
    int *ptr;
 ptr=&var;
 cout<<"Value of var :"<<var<<endl;
 cout<<"Address of var: "<<&var<<endl;
 cout<<"Value stored in ptr :"<<ptr<<endl;
 cout<<"Value pointed to by ptr: "<<*ptr<<endl;
 return 0;   
}