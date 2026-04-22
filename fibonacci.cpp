#include<iostream>
using namespace std;
int fibonacci(int n){
    if(n<=2){
        return n;
    }
    return fibonacci(n-1)+fibonacci(n-2);

}
int main()
{
    int n,i;
    cout<<"Enter the no. of terms: ";
    cin>>n;
    cout<<"Fibonacci series : ";
    for(i=1;i<=n;i++){
        cout<< fibonacci(i)<<" ,";

    }
    cout<<endl;
}