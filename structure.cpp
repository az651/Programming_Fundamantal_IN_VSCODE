#include<iostream>
#include<string>
using namespace std;

struct Student{
    string name;
    int age;
    float gpa;
};

struct Personal_info{
    char ch;
    Student Stu;
};

int main(){
    Personal_info s;
    cout<<"Enter your name :";
    getline(cin, s.Stu.name);
    cout<<"Enter Your Age is :";
    cin>>s.Stu.age;
    cout<<"Enter you GPA :";
    cin>>s.Stu.gpa;
    cout<<"Enter you Grade :";
    cin>>s.ch;
    cout<<"\n=====Expected output ==========\n\n";

    cout<<s.Stu.name<<endl;
    cout<<s.Stu.age<<endl;
    cout<<s.Stu.gpa<<endl;
    cout<<s.ch<<endl;

    return 0;
}