//10.Wirte a program to convert 2.5 miles into kilometers and print the result on screen. (Hint: 1 mile = 1.609 kilometers)
#include <iostream>
using namespace std;
float milesintoKm(float miles) {
    float km=miles*1.609;
    return km;
}
int main() {
    float Miles,km;
    Miles=2.5;
    km=milesintoKm(Miles);
    cout<<"2.5 miles into km are :"<< km <<"km"<<endl;
    return 0;
}