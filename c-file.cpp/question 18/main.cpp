//18.Write a program to assign values to variables 'vi' and 't' an compute the value of 's' by using the formula:
//s=vi*t+1/2*a*t*t			
#include <iostream>
using namespace std;
float computeValueOfS(float vi, float t){
    const float a=9.8;
    float s=(vi*t)+(1.0/2.0*a*t*t);
    return s;
}
int main() {
    float Vi, time,S;
    Vi=9.5;
    time=8.6;
    S=computeValueOfS(Vi,time);
    cout<<"the value of 's' is "<<S<<endl;
    return 0;
}