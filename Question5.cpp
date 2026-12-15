//name =Azib ur Rehman
//B26F1004DS031
#include<iostream>
using namespace std;

int main(){

    // Declare a character array with capacity 10
    char department[10];

    // Read a maximum of 9 visible characters
    cout << "Enter department code: ";
    cin.getline(department, 10);

    // Display the department code
    cout << "Department code: " << department << endl;

    return 0;
}
