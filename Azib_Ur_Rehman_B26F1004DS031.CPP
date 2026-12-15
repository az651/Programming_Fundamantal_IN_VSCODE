//Question 3:
//part (d)
#include <iostream>
using namespace std;
int main() {
    double percentage = 83.75;

    // Implicit type conversion: compiler converts int -> double automatically
    double implicitResult = 80 + percentage;   // 80 becomes 80.0 

    // Explicit type casting: programmer forces double -> int
    int castResult = (int) percentage;         // fractional part is dropped

    cout<<"Original percentage  : "<<percentage<<endl;
    cout<<"Implicit conversion  : 80 + 83.75 = "<<implicitResult<<endl;
    cout<<"Explicit cast (int)  : " <<castResult<<endl;

    return 0;
}