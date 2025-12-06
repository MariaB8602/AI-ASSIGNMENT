//17.Write a program to separate the integral and fractional parts of a 15.58971 real number and print the result on screen.
#include <iostream>
using namespace std;
void separateParts(float REALnumber) {
    int integralpart;
    float fractionalpart;
    integralpart=(int)REALnumber; //type casting into int
    fractionalpart=REALnumber-integralpart;
    cout<<"integral part is "<<integralpart<<endl;
    cout<<"fractional part is "<<fractionalpart<<endl;
}
int main () {
    float Realnumber=15.58971;
    separateParts(Realnumber);
    return 0;
}