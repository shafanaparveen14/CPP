#include<iostream>
using namespace std;
int main()
{
    int pages_per_day,days_in_month;
    cout<<"Enter pages per day you read in first week : " ;
    cin>>pages_per_day;
    cout<<"Days in a month : ";
    cin>>days_in_month;
    int total_pages=0;
    int pages_per_day1=pages_per_day;
    int weeks_in_month=days_in_month/7;
    int remaining_days=days_in_month%7;
     int w; 
     for(w=1;w<=weeks_in_month;w++){
        total_pages+=pages_per_day1*7;
        pages_per_day1+=5;
    }
    if(remaining_days>0){ 
        total_pages+=pages_per_day1*remaining_days;
    }
    cout<<total_pages;
}