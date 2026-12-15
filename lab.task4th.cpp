// Azib Ur Rehman
// B26F1004DS031

#include <iostream>
using namespace std;

int main() { 
    int num; // Declare a variable to store the user's number

    int factorial = 1; // Initialize factorial with 1

    cout << "Enter a number: "; // Ask the user to enter a number

    cin >> num; // Take input from the user

    for (int i = 1; i <= num; i++) { // Loop starts from 1 and continues up to num
        factorial *= i; // Multiply factorial by the current value of i

    } 
    cout << "The factorial of " << num << " is " << factorial << endl;
    // Display the final factorial result

    return 0; // End the program successfully
} 