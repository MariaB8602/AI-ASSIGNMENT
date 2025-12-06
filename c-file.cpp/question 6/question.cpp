#include <iostream>
using namespace std;
#define Pi 3.1417  // using define directive for constant value
float areaofCircle(float radius) {
float area=Pi*radius*radius;
return area;
}
int main() {
float rad,Area;
cout<<"enter value of radius"<<endl;
cin>>rad;
Area=areaofCircle(rad);
cout<<"area of circle is ="<<Area<<endl;
return 0;
}