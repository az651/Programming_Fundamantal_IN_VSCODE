//Azib Ur Rehman
//B26F1004DS031
//class work 9th lab
#include<iostream>
using namespace std;
int main(){
    int num1, num2, num3;
    int average;
    char again;

    // Start the do-while loop
    do {

        // Ask the user to enter three numbers
        cout<<"Enter three numbers: ";
        cin>>num1>>num2>>num3;

       //Here, explicit type conversion is performed from int to double using static_cast.
        double average = static_cast<double>(num1 + num2 + num3) / 3.0;
        cout<<"The average is: "<<average<<endl;

        // Ask the user if they want to calculate again
        cout<<"Do you want to calculate another average? (y/n): ";
        cin>>again;

    // Repeat if the user enters y or Y
    } while(again == 'y' || again == 'Y');
    return 0;
}
