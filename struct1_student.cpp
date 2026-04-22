#include<iostream>
#include<string>
using namespace std;
int main()
{
    struct{
        string name;
        int roll;
        string dob;
} student1,student2;
cout<<"Enter first student name : ";
cin>>student1.name;
cout<<"Enter first student roll no.: ";
cin>>student1.roll;
cout<<"Enter first student D.O.B : ";
cin>>student1.dob;
cout<<"Enter second student name : ";
cin>>student2.name;
cout<<"Enter second student roll no. : ";
cin>>student2.roll;
cout<<"Enter second student D.O.B: ";
cin>>student2.dob;
cout<<"Name "<<student1.name<<"   Roll no. "<<student1.roll<<".    D.O.B "<<student1.dob<<"\n";

cout<<"Name "<<student2.name<<".   Roll no. "<<student2.roll<<".    D.O.B "<<student2.dob<<"\n";
}


