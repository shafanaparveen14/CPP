#include<iostream>
#include<fstream>
using namespace std;
int main(){
    ifstream file("abc.txt");
   string s;
    getline(file ,s) ;
    file >>s;
    cout<<"Read string:"<<s;
    //file<<"Hello ! Everyone ";
    return 0;
}