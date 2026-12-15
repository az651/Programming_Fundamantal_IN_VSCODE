//Azib ur Rehman
//B26F1004DS031
//Question 2nd

#include<iostream>
#include<cmath>
using namespace std;
int main(){
    int number;
    double power;
    char ch;
    do{
        cout<<"enter the value to find the power :";
        cin>>number;
        /* here i use static_cast to convert the number
         into double because the pow function take double value.*/
        power= pow(static_cast <double>(number),1/2.0); 
        cout<<"the power of  "<<number<<" is = "<<power<<endl;
        // if the user want to do again yes(y) for No(n)
        cout<<"if do again enter (y/n):";
        cin>>ch;
    } while (ch=='y' || ch=='Y');
    
    return 0;
}