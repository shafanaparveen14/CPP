#include<iostream>
using namespace std;
int main(){
    int n,m;
    cout<<"Enter a number: ";
    cin>>m;
    for(int i =0;i<m;i++)
    {
        cout<<"Enter number to check"<<endl;
    cin>>n;   
     if(n%2==0){
        cout<<n<<" is an even number."<<endl;
    } else {
        cout<<n<<" is an odd number."<<endl;    
}
    }
return 0;
}