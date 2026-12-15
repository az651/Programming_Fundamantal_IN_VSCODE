#include<iostream>
using namespace std;
int main(){
    int size;
    cout<<"enter the size of array :";
    cin>>size;
    int arr[size];
    for(int i=0; i<size; i++){
        cout<<"enter the value of array :";
        cin>>arr[i];
    }
    
    cout<<"reverse order array =";
     for(int i=size-1; i>=0; i--){
    cout<<arr[i]<<" ";
 }
 cout<<endl;
 return 0;

}