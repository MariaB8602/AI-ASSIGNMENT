 //6.Write a program to get age (in years) of a person. Calculate the age in months and print the age in months.
#include <iostream>
using namespace std;
int yeartoMonths( int year) {
    int months=year*12;
    return months;
}
int main(){
    int year, result;
    year=8;
    result=yeartoMonths(year);
    cout<<"the number of months ="<<result<<endl;
    return 0;
}