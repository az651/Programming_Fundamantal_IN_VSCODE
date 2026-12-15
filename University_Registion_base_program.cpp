
#include<iostream>
#include<string>
using namespace std;

int main(){

    int size;
    bool found = false;
    string search;

    cout<<"======== Student Registration ========\n\n";

    cout<<"Enter how many students want to register: ";
    cin>>size;

    string name[size];

    cin.ignore();

    // Taking student names
    for(int i=0; i<size; i++){
        cout<<i+1<<". Enter student name: ";
        getline(cin, name[i]);
    }

    // Displaying student names
    cout<<"\n===== Registered Students =====\n";

    for(int i=0; i<size; i++){
        cout<<i+1<<". Student name: "<<name[i]<<endl;
    }

    // Searching student
    cout<<"\n===== Student Search =====\n";
    cout<<"Search a student: ";
    getline(cin, search);

    for(int i=0; i<size; i++){

        if(search == name[i]){
            found = true;
            break;
        }
    }

    if(found == true){
        cout<<"Student Found!"<<endl;
    }
    else{
        cout<<"Student Not Found!"<<endl;
    }

    cout<<"\nTotal Registered Students: "<<size<<endl;

    return 0;
}
