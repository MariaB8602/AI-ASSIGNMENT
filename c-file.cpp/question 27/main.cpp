//27.Write a program to input time in hours, minutes and seconds. Convert time into seconds and print the result on screen.
#include <iostream>
using namespace std;
int timetoSECONDS(int hours, int minutes , int seconds) {
    int SeConds=(hours*3600)+(minutes*60)+(seconds);
    return SeConds;
}
int main() {
    int Hours, Minutes, Seconds;
    cout<<"input time in hours"<<endl;
    cin>>Hours;
    cout<<"input time in minutes"<<endl;
    cin>>Minutes;
    cout<<"input time in seconds"<<endl;
    cin>>Seconds;
    cout<<"time in seconds"<<endl;
    Seconds=timetoSECONDS(Hours,Minutes,Seconds);
    cout<<"time in seconds ="<<Seconds<<"seconds"<<endl;
    return 0;
}
