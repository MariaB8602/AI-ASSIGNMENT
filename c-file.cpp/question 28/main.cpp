//28.Write a program to input values into variables a, b and c. Compute the value of 'disc' by using formula: disc = b2 - 4ac.
#include <iostream>
using namespace std;
int disc(int a, int b, int c) {
    int Disc=b*b-4*a*c;
    return Disc;
}
int main() {
    int a, b, c, DISC;
    cout<<"enter value of a"<<endl;
    cin>>a;
    cout<<"enter value of b"<<endl;
    cin>>b;
    cout<<"enter value of c"<<endl;
    cin>>c;
    DISC=disc(a,b,c);
    cout<<"the value of 'disc' is :"<<DISC<<endl;
    return 0;
}