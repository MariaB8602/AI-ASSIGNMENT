//16.Write a program to assign a value 3 to "int" type variables a, b and c using multiple assignment statement. Calculate the product of these numbers.
#include <iostream>
using namespace std;
int product(int a, int b, int c) {
    int product=a*b*c;
    return product;
}
int main() {
    int a,b,c , Product;
    a=b=c=3;
    Product=product(a,b,c);
    cout<<"product of a b and c is"<<Product<<endl;
    return 0;
}