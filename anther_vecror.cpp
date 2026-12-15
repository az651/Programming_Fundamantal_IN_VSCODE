#include<iostream>
using namespace std;
int main(){
    int less=0;
    int greater=0;
    int product[10];
    int total=0;

    for(int i=0; i<10; i++){
        cout<<"enter product "<<i+1<<":";
        cin>>product[i];
    }
    int maxiume=product[0];
    int miniume =product[0];
    for(int i=0; i<10; i++){
        if(product[i]>maxiume){
            maxiume=product[i];
        }
        if(product[i]<miniume){
            miniume=product[i];
        }
        total+=product[i];
        if(product[i]>=1000){
            greater++;
        }
        else{
            less++;
        }
    }
    cout<<endl;
    cout<<"the total product price is ="<<total<<endl;
    cout<<"most expencive product ="<<maxiume<<endl;
    cout<<"most cheapest product ="<<miniume<<endl;
    cout<<"the product price is greater then 1000 is ="<<greater<<endl;
    cout<<"the product price is less then 1000 is ="<<less<<endl;
    return 0;
}