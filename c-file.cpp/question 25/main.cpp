//25.Write a program to input the values of three sides of a triangle and calculate its area using the formula:
//  		where s = (a+b+c)/2 Area=sqrt(s(s-a)*(s-b)*(s-c) )
#include <iostream>
#include <cmath> // for sqrt
using namespace std;
float AREAofTriangle(float a, float b, float c) {
    float s=(a+b+c)/2.0;
    float Area=sqrt(s*((s-a)*(s-b)*(s-c)) );
    cout<<" area of triangle is "<<Area<<endl;
    return Area;
}
int main () {
    float a, b, c ,AREA;
    cout<<"enter value of a "<<endl;
    cin>>a;
    cout<<"enter value of b"<<endl;
    cin>>b;
    cout<<"enter value of c"<<endl;
    cin>>c;
    AREA=AREAofTriangle(a,b,c);
    return 0;
}
