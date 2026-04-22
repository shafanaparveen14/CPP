#include <iostream>
using namespace std;
int main()
{
    int i,j,k;
    k=5;
    for(i=5;i>=3;i--)
    {
        for(j=1;j<=k;j++)
        {
            cout<<" ";
        }
        for(j=1;j<=i;j++)
        {
            cout<<"* ";

        }
        cout<<endl;
        k++;
    }
}