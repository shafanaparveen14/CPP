#include<iostream>
using namespace std;
#include<string>
int main()
{
    int i;
//     string name="Shafana ";
//     int n=name.size();
//     name.push_back('w');
//     for(i=0;i<n;i++)
//     {
//         cout<<name[i]<<endl;
//     }
//     cout<<name<<endl;
//     name.pop_back();
//     cout<<name<<endl;
//     string newsubstring=name.substr(1,4);
//     cout<<newsubstring<<endl;
// }
int tot=0;
int tot1=0;
string name="Shafana is 85 S W Thanx";
int n=name.size();
int digitcount=0;
int smallletters=0;
int upper=0;
//name.pop_space();
int count=0;
for(i=0;i<n;i++){
if(name[i]==' ')
{
    count++;
}


}
    // if(name[i]=='a'||name[i]=='e'||name[i]=='i'||name[i]=='o'||name[i]=='u'){
    //     tot++;
    // }
    // else{
    //     tot1++;
    // }

// cout<<"Total vowels"<<tot<<endl;
// cout<<"Total consonent"<<tot1<<endl;
// }
// if(name[i]>='0'&&name[i]<='9'){
//     digitcount++;
// }
// if(name[i]>='a'&&name[i]<='z'){
//     smallletters++;
// }
// if(name[i]>='A'&&name[i]<='Z')
// {
//     upper++;

// }}
// cout<<"Numbers"<<digitcount<<endl;
// cout<<"Small letter"<<smallletters<<endl;
// cout<<"Capital letters"<<upper;
// }
cout<<"total space in string= "<<count;
}