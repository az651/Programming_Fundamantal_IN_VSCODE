#include<iostream>
using namespace std;
int main(){
    int i=1,table;
    cout<<"enter any table :";
    cin>>table;
    while (i<=10){
        cout<<i<<"X"<<table<<"="<<i*table<<endl;
        i++; 
    }
    cout<<"if you want to stop only enter 0 :";
    cin>>table;
    if (table==0)
    return 0;
    cout<<"enter any table :";
    cin>>table;

   return 0; 
}