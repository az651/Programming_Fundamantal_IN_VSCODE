#include<iostream>
using namespace std;
int main(){
    int marks[10];
    int sum=0;
    double average;

    for(int i=0; i<10; i++){
        cout<<"enter marks  :";
        cin>>marks[i];
        sum+=marks[i];
        average=sum/10.0;
    }
    cout<<"the sum of array is ="<<sum<<endl;
    cout<<"the average is ="<<average<<endl;

    return 0;
}