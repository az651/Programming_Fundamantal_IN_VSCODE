// Azib Ur Rehman
// B26F1004DS031

#include <iostream> 
using namespace std;
int main() {
    int i = 1, table; // Initialize i with 1 and declare table variable

    cout << "enter any table :"; // Ask the user to enter a table number

    cin >> table; // Take the table number from the user

    while (i <= 10) { // Repeat the loop while i is less than or equal to 10

        cout << i << "X" << table << "=" << i * table << endl;
        // Display the multiplication of i and table

        i++; // Increase i by 1 after every iteration
    }

    return 0; // End the program successfully

}