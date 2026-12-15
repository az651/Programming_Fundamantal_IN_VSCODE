#include<iostream>
using namespace std;

int main(){
    int a=50;
    int b=40;
    int *ptr;
    int *ptr1;
    ptr=&a;
    ptr1=&b;

    cout<<"the value of a :"<<a<<endl;
    cout<<"the value of *ptr :"<<*ptr<<endl;
    cout<<"the vlaue of ptr  :"<<ptr<<endl;
    cout<<"the value of b in ptr "<<ptr1<<endl;

    return 0;
}