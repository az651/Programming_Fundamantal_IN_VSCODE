// Azib Ur Rehman
// B26F1004DS031

#include <iostream> 
using namespace std;

int main() {
    int sum = 0; // Initialize sum with zero
    
    for (int i = 1; i <= 100; i++) { // Loop starts from 1 and continues up to 100
        sum += i;// Add the current value of i to sum
    } // End of for loop

    cout << "sum :" << sum << endl; // Display the final sum

    return 0; // End the program successfully

}