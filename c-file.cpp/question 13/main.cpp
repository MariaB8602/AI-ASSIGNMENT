//13.Write a program using define directive to find the area of a circle. The formula to find the area ofa circle is:
#include <iostream>
using namespace std;
#define Pi 3.1417  // using define directive for constant value
float areaofCircle(float radius) {
    float area=Pi*radius*radius;
    return area;
}
int main() {
    int rad,Area;
    cout<<"enter value of radius"<<endl;
    cin>>rad;
    Area=areaofCircle(rad);
    cout<<"area of circle is ="<<Area<<endl;
    return 0;
}