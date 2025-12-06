//24.Write a program to input marks of five subjects of a student. Calculate the Total and Average marks. (Each subject has weight of 100 marks).
#include <iostream>
using namespace std;
void totalandAverage(int pf, int ict ,int pc, int fe, int dst) {
    int Total=pf+ict+pc+fe+dst;
    float Average=Total/5.0;
    cout<<"enter marks of student in five subjects:"<<endl;
    cout<<"total is ="<<Total<<endl;
    cout<<"average is ="<<Average<<endl;
}
int main () {
    int PF,ICT,PC,FE,DST;
    cout<<"enter marks of student in pf"<<endl;
    cin>>PF;
    cout<<"enter marks of student in ict"<<endl;
    cin>>ICT;
    cout<<"enter marks of student in pc"<<endl;
    cin>>PC;
    cout<<"enter marks of student in fe"<<endl;
    cin>>FE;
    cout<<"enter marks of student in dst"<<endl;
    cin>>DST;
    totalandAverage(PF,ICT,PC,FE,DST);
    return 0;
}