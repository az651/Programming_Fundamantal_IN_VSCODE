
#include<iostream>
using namespace std;

int main(){

    int size;

    cout<<"Enter the size of array: ";
    cin>>size;

    int arr[size];

    for(int i=0; i<size; i++){
        cout<<"Enter a number: ";
        cin>>arr[i];
    }

    cout<<"\nThe entered array is: ";

    for(int i=0; i<size; i++){
        cout<<arr[i]<<" ";
    }

    // Taking number to search
    int num;
    int frequency=0;

    cout<<"\nEnter number to search: ";
    cin>>num;

    // Searching number
    for(int i=0; i<size; i++){

        if(arr[i]==num){

            cout<<"Number found at position: "<<i+1<<endl;

            frequency++;
        }
    }

    if(frequency==0){
        cout<<"Number not found!"<<endl;
    }
    else{
        cout<<"Frequency of number = "<<frequency<<endl;
    }

    return 0;
}
