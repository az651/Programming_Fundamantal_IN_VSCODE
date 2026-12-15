#include<iostream>
using namespace std;
int main(){
    int arr[7]={3,5,1,6,7,3,7};
    int *ptr;
    ptr=&arr[0];
    for(int i=0; i<7; i++){
        cout<<ptr[i]<<" ";
    }
    cout<<endl;

    return 0;
}