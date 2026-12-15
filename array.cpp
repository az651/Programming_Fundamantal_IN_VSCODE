/*#include<iostream>
using namespace std;
int main(){
    int marks[10];
    int sum=0;
    double average;
    int fail=0;
    int pass =0;

    cout<<"\n===== Uiversity marks mangnement system ==============\n"<<endl;

    cout<<"Dear sir enter A 10  student marks :";
    for(int i=0; i<10; i++){
        cin>>marks[i];
    }
    int maxiume =marks[0];
    int miniume =marks[0];
    for(int i=0; i<10; i++){
        cout<<"student "<<i+1<<":"<<marks[i]<<endl;
    } for(int i=0; i<10; i++){
        if(marks[i]>=50){
            pass++;
        }
        else{
            fail++;
        }
        if(marks[i]>maxiume){
            maxiume=marks[i];
        }
        if(marks[i]<miniume){
            miniume=marks[i];
        }
        sum+=marks[i];
        average=sum/10.0;
    }
        
    cout<<"pass Student : "<<pass<<endl;
    cout<<"Fail  Student : "<<fail<<endl;
    cout<<"Maxiume marks :"<<maxiume<<endl;
    cout<<"Miniume marks :"<<miniume<<endl;
    cout<<"the Average marks "<<average<<endl;


    return 0;
}
    */
