#include<iostream>
using namespace std;
int main(){
    int marks[5];
    for(int i=0; i<5; i++){
        cout<<"enter the student marks :";
        cin>>marks[i];  
    }
    cout<<"the 3rd number is  delate=";
    for(int i=0; i<5; i++){
        if(i==2){
            continue;   //continue is used for skip
        }
        cout<<marks[i]<<" ";  //here is output of array
    }
    cout<<endl;

    return 0;
}