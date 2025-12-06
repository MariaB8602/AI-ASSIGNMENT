//14.Write a program to convert millimeters into inches and print the result on screen. (Hint: 1 inch = 25.4 mm)
#include <iostream>
using namespace std;
float convertMillimetersintoInches(float millimeters) {
    float cf=25.4;
    float iNches=millimeters/cf;
    return iNches;
}
int main() {
    float mm,Inches;
    cout<<"enter millimeters"<<endl;
    cin>>mm;
    Inches=convertMillimetersintoInches(mm);
    cout<<"millimeters into inches ="<<Inches<<endl;
    return 0;
}