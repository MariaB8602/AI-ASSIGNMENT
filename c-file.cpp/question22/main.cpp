//22.Write a program to input the name, age, height and gender of the student and prints the data of student on screen.
#include <iostream>
using namespace std;
void studentData() {
    string name,gender;
    int age;
    float height;
    cout<<"enter students's name"<<endl;
    cin>>name;
    cout<<"enter gender of student"<<endl;
    cin>>gender;
    cout<<"enter age of student"<<endl;
    cin>>age;
    cout<<"enter height of student"<<endl;
    cin>>height;
    cout<<"\"students Detail\""<<endl;
    cout<<"student's name is: "<<name<<endl;
    cout<<"student's gender is: "<<gender<<endl;
    cout<<"student's age is: "<<age<<"years"<<endl;
    cout<<"student's height is: "<<height<<"cm"<<endl;
}
int main() {
    studentData();
    return 0;
}
    