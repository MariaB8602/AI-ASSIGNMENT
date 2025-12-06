//12.Write a program to find the volume of a cylinder by using 'const' qualifier. The formula to find the volume of a cylinder is:
	//	Volume
#include <iostream>
using namespace std;
float Volume(float radius, float height){
    const float Pi=3.1417; // using const qualifier as pi=3.1417
    float volume=Pi*radius*radius*height;
    return volume;
}
int main(){
    float r, h,vOlume;
    cout<<"enter value of radius"<<endl;
    cin>>r;
    cout<<"enter value of height"<<endl;
    cin>>h;
    vOlume=Volume(r,h);
    cout<<"the volume of cylinder is :"<< vOlume <<endl;
    return 0;
}