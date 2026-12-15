#include<iostream>
#include<string>
using namespace std;
int main(){
     int size;
     cout<<"enter the size of array :";
     cin>>size;
     cin.ignore();
     string name[size];
     for(int i=0; i<size; i++){
        cout<<i+1<<":Entet your name : ";
        getline(cin,name[i]);
     }
     cout<<endl<<endl;
     for(int i=0; i<size; i++){
        cout<<i+1<<".Student name is :: "<<name[i]<<endl;;
     }
    cout<<endl;
    return 0;
}