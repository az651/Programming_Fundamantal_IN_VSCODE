#include<iostream>
#include<vector>
using namespace std;
int main(){
    int total=0;
    double average;
    vector<float> marks;
    int value;

    for(int i=0; i<5; i++){
        cout<<"enter student  marks "<<i+1<<":";
        cin>>value;
        marks.push_back(value);
    }
    cout<<endl;
    int highest=marks[0];
    cout<<"student marks :";
    for(int i=0; i<5; i++){
        cout<<marks[i]<<" ";
        total+=marks[i];
        average=total/5;
        if(marks[i]>highest){
            highest=marks[i];
        }
    }
    cout<<endl;
    if(average>=90){
        cout<<"A1 "<<endl;
    }
    else if(average>=80){
        cout<<"A "<<endl;
    }
    else if(average>=60){
        cout<<"B"<<endl;
    }
    else if(average>=50){
        cout<<"C grade "<<endl;
    }
    else{
        cout<<"Fail"<<endl;
    }
    cout<<"Total marks :"<<total<<endl;
    cout<<"Average marks :"<<average<<endl;
    cout<<"Highest marks :"<<highest<<endl;

    return 0;
}