//3.Write a program to assign two varibles by assignment statement. Interchange the values and print the result on the screen.
#include <iostream>
using  namespace std;
void interchange(int&x, int&y){
    int temp;
    temp=x;
    x=y;
    y=temp;
}
int main() {
    int a=5, b=10; 
    cout<<"before interchange:"<<endl;
    cout<<"a= "<< a <<",b= "<< b <<endl;
    interchange(a,b);
    cout<<"after interchange:"<<endl;
    cout<<"a="<< a <<", b="<< b<<endl;
    return 0;
}
