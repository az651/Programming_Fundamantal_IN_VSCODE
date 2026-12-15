/*#include <iostream>
using namespace std;

int main() {
    int a, b, c, d;
    int greatest, smallest;

    cout << "Enter 4 numbers: ";
    cin >> a >> b >> c >> d;

    greatest = a;
    smallest = a;

    // Greatest check
    if (b > greatest)
        greatest = b;
    if (c > greatest)
        greatest = c;
    if (d > greatest)
        greatest = d;

    // Smallest check
    if (b < smallest)
        smallest = b;
    if (c < smallest)
        smallest = c;
    if (d < smallest)
        smallest = d;

    cout << "Greatest = " << greatest << endl;
    cout << "Smallest = " << smallest << endl;

    return 0;
}*/
#include <iostream>
using namespace std;

int main() {
    int pin,attam=1;
do{ 
   cout<<"Enter your pin :";
   cin>>pin;
   attam++;
   if (pin==1231)
   {
    cout<<"correct pin "<<endl;
    return 0;
   }
   else
   {cout<<"incorrect pin "<<endl;
    
   }
   
} while (attam<=3);
cout<<"your account is blocked  ";


}