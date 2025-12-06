//26.Write a program to convert 12000 rupees into dollars (1 dollar = Rs. 60)
#include <iostream>
using namespace std;
int rupeesTOdollars( int rupees) {
    int cf=60;// as 1 dollar=60
    int dollars=rupees/cf;
    return dollars;
}
int main() {
    int Rupees, Dollar;
    cout<<"convert rupees into dollars"<<endl;
    Rupees=12000;
    Dollar=rupeesTOdollars(Rupees);
    cout<<"12000 rupees into dollars="<<Dollar<<"DOLLARS"<<endl;
    return 0;
}