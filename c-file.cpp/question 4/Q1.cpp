//4.Write a program to assign the numeric value to a variable year. Calculate the number of months, and print on the screen.
#include<iostream>
using namespace std;
int yeartoMonths(int year){
    int months;
    months=year*12;
    return months;
}
int main() {
    int year,result;
    year=9;
    result=yeartoMonths(year);
    cout<<" The number of months are:"<<result<<"months"<<endl;
    return 0;
}
