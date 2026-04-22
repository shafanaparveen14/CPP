#include<iostream>
using namespace std;
struct node{
    int data;
    node* next;
};

int main()
{
    node* node1=new node();
    node1 -> data=10;
    node1 -> next=NULL;

    cout<<node1 -> data;
    return 0;˜
}