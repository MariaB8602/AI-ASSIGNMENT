//29.Write a program to print a message if the value of variable "n" is greater than 100, otherwise ignore the statement.
#include <iostream>
using namespace std;
void greaterNUM(int n) {
    if (n > 100) 
    cout<<"n is greater than 100"<<endl;
    else
    cout<<"ignore the statement"<<endl;
}
int main () {
    int n;
    cout<<"enter value of n"<<endl;
    cin>>n;
    greaterNUM(n);
    return 0;
}