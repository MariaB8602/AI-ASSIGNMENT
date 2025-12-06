//19.Write a program to assign your age in a variable and find the age in months and days.
#include <iostream>
using namespace std;
void AGEinMONTHSandDAYS(int ageinyears) {
    int ageInmonths=ageinyears*12;
    int AgeinDays=ageinyears*365;
    cout<<"age in months is"<<ageInmonths<<endl;
    cout<<"age in days is "<<AgeinDays<<endl;
}
int main() {
    int Age_in_year;
    Age_in_year=9;
    AGEinMONTHSandDAYS(Age_in_year);
    return 0;
}