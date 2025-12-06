//20.Write a program to print the output as given under by using escape sequence.	//	C:\Windows>	//'P'     'A'     'K'	//	"Pakistan"
#include <iostream>
using namespace std;
void print() {
    cout<<"C:\\Windows>"<<endl;
    cout<<"'P'     'A'     'K' "<<endl;
    cout<<" \"Pakistan\" "<<endl;
}
int main(){
    print();
    return 0;
}