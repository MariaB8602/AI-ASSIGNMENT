//5.Write a program to get two numbers. Calculate the sum and product of the numbers and then print the result on the screen.
#include<iostream>
using namespace std;
int add(int a, int b) {
    int sum=a+b;
    return sum;
}
int product(int a,int b){
    int product=a*b;
    return product;
}
int main() {
    int a,b, s, p ;
    cout<<"enter value of a:"<<endl;
    cin>>a;
    cout<<"enter value of b :"<<endl;
    cin>>b;
    s=add(a,b);
    p=product(a,b);
    cout<<"sum="<<s<<endl;
    cout<<"product="<<p<<endl;
    return 0;
}
    
