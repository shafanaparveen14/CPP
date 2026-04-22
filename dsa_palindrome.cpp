#include<iostream>
#include<string>
using namespace std;
int main()
{
    int a;
    string s="madefdam";
     int n=s.size();
     bool ispalindrome=1;
     for(int i=0;i<n/2;i++)
     {
         int st=i;
         int end=n-i-1;
         if(s[st]-s[end])
         {
            a=0;
            break;
         }
         if(a==1)
         {
            cout<<"palindrome"<<endl;
         }
         else{
            cout<<"Not a palindrome";
         }}
        }
//         }
        
// }
// string s="madam";
// string a="xyz";
// sort(s.begin(),s.end());
// sort(a.begin(),a.end());
// if(a==s)
// {
//     cout<<" "
