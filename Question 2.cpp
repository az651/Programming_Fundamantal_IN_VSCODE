//name =Azib ur Rehman
//B26F1004DS031
#include <iostream>
using namespace std;

int main() {
    int reading;
    int count = 0;
    int total = 0;

    cout << "Enter electricity reading (-1 to stop): ";
    cin >> reading;

    while (reading != -1) {

        if (reading < 0) {
            cout << "Invalid reading! Enter a positive value or zero." << endl;
        }
        else {
            total += reading;
            count++;
        }

        cout << "Enter electricity reading (-1 to stop): ";
        cin >> reading;
    }

    cout << "\nTotal readings = " << count << endl;
    cout << "Total electricity = " << total << endl;

    if (count > 0) {
        cout << "Average = " << (double)total / count << endl;
    }
    else {
        cout << "No valid readings entered." << endl;
    }

    return 0;
}