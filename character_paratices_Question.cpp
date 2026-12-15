#include<iostream>
using namespace std;
int main(){
    const char size=10;
    char arr[size];
    for(int i=0; i<size; i++){
        cin>>arr[i];
    }
    for(int i=0; i<size; i++){
        cout<<arr[i];
    }
    cout<<endl;
    return 0;
}