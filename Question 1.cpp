//Azib Ur Rehman
//B26F1004DS031
#include<iostream>
#include<string>
using namespace std;
int main(){
    int choice;
    string priority;
    double fee;
// for user
    cout<<"\n******* University help desk *******\n";
    cout<<"1.check tick status \n";
    cout<<"2.calcuted serives fee "<<endl;
    cout<<"3.disply support houre "<<endl;
    cout<<"4.Exit "<<endl;
    cout<<"Enter your choice :";
    cin>>choice;
// Question 1 part (a)
    switch(choice){
        case 1: cout<<"check tick status ..."<<endl;
         break; // part (b)
         case 2: cout<<"Enter priority (low, medium, high):";
         cin>>priority;
         // part(c)
         if (priority=="low"){
           fee=200;
         }
           else if(priority=="medium"){
           fee=400;
           }
           else if(priority=="high"){
           fee=1000;
           }
           else{
           cout<<"invalid priority "<<endl;
           }
           cout<<"serives fee :"<<fee<<endl;
           break;
         case 3: cout<<"the support houre is 9:00AM to 10:00 PM";
           break;
         case 4: cout<<"good bye "<<endl;
          break;
   default :cout<<"Invalid menue choice "<<endl;
        break;
    }

}