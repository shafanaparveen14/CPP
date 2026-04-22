#include<iostream>
using namespace std;
    union stud{
        int age ;
        char grade;
        float cgpa;
    };
int main(){
    union stud student1;
    student1.age=23;
    cout<<"Age :"<<student1.age<<endl;
    student1.grade='A';
    cout<<"Grade : "<<student1.grade<<endl;
    student1.cgpa=9.4;
    cout<<"CGPA : "<<student1.cgpa<<endl;
}
