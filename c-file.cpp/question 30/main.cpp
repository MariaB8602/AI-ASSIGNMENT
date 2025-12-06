//30.Write a program to test whether a given integer is odd or even using simple 'if' structure.
#include <iostream>
using namespace std;
void CheckNUM(int num) {
    int Num;
    if (Num % 2 == 0)
    cout<<"num is even"<<endl;
    else
    cout<<"num is odd"<<endl;
}
int main () {
    int NUM;
    cout<<"enter value of num"<<endl;
    cin>>NUM;
    CheckNUM(NUM);
    return 0;
}