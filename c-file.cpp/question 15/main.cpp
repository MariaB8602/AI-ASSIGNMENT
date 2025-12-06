//15.Write a program to interchange values of two variables.
#include <iostream>
using namespace std;
void interchange(int &a, int &b) {
    int temp;
    temp=a;
    a=b;
    b=temp;
}
int main () {
    int a, b;
    cout<<"befor interchange"<<endl;
    a=5;
    b=10;
    cout<<"value of a is "<<a<<endl;
    cout<<"value of b is" <<b<<endl;
    cout<<"after interchange"<<endl;
    interchange(a,b);
    cout<<"value of a is "<<a<<endl;
    cout<<"value of b is "<<b<<endl;
    return 0;
}