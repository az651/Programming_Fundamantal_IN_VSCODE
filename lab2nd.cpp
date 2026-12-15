#include<iostream>
#include<string>
using namespace std;
int main(){
string hax;
cout<<"enter haxadecimal number: ";
cin>>hax;
for(int i=0; i<hax.length(); i++){
    switch(hax[i]){
        case '0': cout<<"0000"<<endl; 
                break;
        case '1': cout<<"0001"<<endl;
                break;
        case '2': cout<<"0010"<<endl;
                break;
        case '3': cout<<"0011"<<endl;
                break;
        case '4': cout<<"0100"<<endl;     
                break;
        case '5': cout<<"0101"<<endl;
                break;
        case '6': cout<<"0110"<<endl;
                break;
        case '7': cout<<"0111"<<endl;
                break;
        case '8': cout<<"1000"<<endl;
                break;
        case '9': cout<<"1001"<<endl;
                break;
        case 'A': cout<<"1010"<<endl;
                break;
        case 'B': cout<<"1011"<<endl;
                break;  
        case 'C': cout<<"1100"<<endl;
                break;
        case 'D': cout<<"1101"<<endl;
                break;
        case 'E': cout<<"1110"<<endl;
                break;
        case 'F': cout<<"1111"<<endl;
                break;
        default: cout<<"invalid input"<<endl; 

    }
}
return 0;
}