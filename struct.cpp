#include<iostream>
using namespace std;
#include<string>
int main()
{
    struct{
        string brand;
        string model;
        int year;
    } 
    mycar1,mycar2;
    mycar1.brand="BMW";
    mycar1.model="X5";
    mycar1.year=2023;

mycar2.brand="Ford";
    mycar2.model="Mustang";
    mycar2.year=2013;
    cout<<mycar1.brand<<".  "<<mycar1.model<<".  "<<mycar1.year<<"\n";
    
 cout<<mycar2.brand<<".   "<<mycar2.model<<".  "<<mycar2.year<<"\n";
}