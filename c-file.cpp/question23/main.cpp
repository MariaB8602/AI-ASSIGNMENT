//23.Write a program to input the radius of a circle and calculate area & circumstance of the circle.
	//	Formula for Area of a circle =pi*r*r
	//	Formula for Circumference of a circle =2*pi*r
#include <iostream>
using namespace std;
void areaANDcircumference(float radius, float &area, float &Circumference) {
    const float pi=3.14;
    area=pi*radius*radius;
    Circumference=2*pi*radius;
}
int main() {
    float radius, area,CircumFerence;
    cout<<"ENTER VALUE OF RADIUS "<<endl;
    cin>>radius;
    areaANDcircumference(radius, area, CircumFerence);
    cout<<"area of circle is"<<area<<endl;
    cout<<"Circumference of circle is"<<CircumFerence<<endl;
    return 0;
}