// Azib Ur Rehman
// B26F1004DS031

#include <iostream>  
using namespace std;
int main() {  
    int a = 0, b = 1, next; // Initialize first two Fibonacci numbers and declare next

    cout << "Fibonacci series: "; // Display the heading

    while (a <= 21) { // Repeat the loop while a is less than or equal to 21

        cout << a; // Print the current Fibonacci number

        if (a != 21) //if the current number is not 21
            cout << ", "; // Print a comma after the number

        next = a + b; // Calculate the next Fibonacci number

        a = b; // Move the second number into the first variable
        b = next; // Store the next number in the second variable
    }
    cout << endl; // Move to the next line

    return 0; // End the program successfully

}