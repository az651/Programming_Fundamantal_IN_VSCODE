#include<iostream>
using namespace std;
int main(){
    int arr[8]={34,67,88,90,32,55,40,6};
    int maxiume=arr[0];
    int miniume=arr[0];

    for(int i=0; i<8; i++){
        if(arr[i]>maxiume){
            maxiume=arr[i];
        }
        if (arr[i]<miniume){
            miniume=arr[i];
        }
        
    }
    cout<<"the maxiume array value : "<<maxiume<<endl;
    cout<<"the miniume array value : "<<miniume<<endl;

    return 0;


}