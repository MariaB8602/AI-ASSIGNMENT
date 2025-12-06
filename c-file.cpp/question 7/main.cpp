#include<iostream>

using namespace std;

float Total(float pfMarks, float icMarks, float cgMarks) {
    float total=pfMarks+icMarks+cgMarks;
    return total;
}
float average(float total) {
    float average=total/3;
    return average;
}
int main() {
    int rollNUM;
    float pfMarks, icMarks,cgMarks;
    float t,a;
    cout<<"enter roll number of student:"<<endl;
    cin>>rollNUM;
    cout<<"enter marks in pf"<<endl;
    cin>>pfMarks;
    cout<<"enter marks in ic"<<endl;
    cin>>icMarks;
    cout<<"enter marks in cg"<<endl;
    cin>>cgMarks;
    t=Total(pfMarks,icMarks,cgMarks);
    a=average(t);
    cout<<"the total is="<<t<<"marks"<<endl;
    cout<<"the average is"<<a<<endl;
    return 0;
}
    


    
