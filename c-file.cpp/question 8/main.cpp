//8.Write a program to get temperature in Fahrenheit. Convert the temperature to Celsius degrees by using the formula.
		//	C = 5/9(f - 32)
#include <iostream>
using namespace std;
float fahrenheitToCelsius(float fahrenheit) {
    float celsius=(fahrenheit-32)*(5.0/9.0);
    return celsius;
}
int main(){
    float fahrenheit,Celsius;
    cout<<"enter temperature in fahrenheit"<<endl;
    cin>>fahrenheit;
    Celsius=fahrenheitToCelsius(fahrenheit);
    cout<<"temperature in celsius is :"<<Celsius<<"celsius"<<endl;
    return 0;
}