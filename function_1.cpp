#include<iostream>
using namespace std;
int area(int l){
    
    return l*l;
}
int main()
{
    int m,a;
    cout<<"Enter no. to find the area of square  : "<<endl;

    cin>>a;
    m=area(a);
    cout<<"The area of square is : "<<m;
    return 0;

}