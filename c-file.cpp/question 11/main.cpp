//11.Write a program to declare and initialize two variables of "int" type. Calculate the average of these values and print the result on screen.
#include<iostream>
using namespace std;
int CalculateAverage(int a, int b) {
    int average=(a+b)/2;
    return average;
}
int main() {
    int a, b, Average;
    a=8;
    b=10;
    Average=CalculateAverage(a,b);
    cout<<"average of a and b is "<<Average<<endl;
    return 0;
}