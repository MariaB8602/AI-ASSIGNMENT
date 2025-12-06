//9.Write a program to find the maximum number from four numbers.
#include <iostream>
using namespace std;
int maximumNUMfromFOURnum(int a, int b, int c, int d) {
    int max=a;
    if (b > max)
    max=b;
    if (c > max)
    max=c;
    if (d > max)
    max=d;
    return max;
}
int main() {
    int a, b , c,d, max;
    cout<<"enter value of a"<<endl;
    cin>>a;
    cout<<"enter value of b"<<endl;
    cin>>b;
    cout<<"enter value of c"<<endl;
    cin>>c;
    cout<<"enter value of d"<<endl;
    cin>>d;
    max=maximumNUMfromFOURnum(a,b,c,d);
    cout<<"maximum number is:"<<max<<endl;
    return 0;
}
    
    