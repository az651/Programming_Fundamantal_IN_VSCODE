
#include<iostream>
using namespace std;

int main(){

    int marks[3][3][4];

    // Taking input
    for(int i=0; i<3; i++){
        for(int j=0; j<3; j++){
        for(int k=0; k<4; k++){
            cout<<i+1<<" .enter marks :";
            cin>>marks[i][j][k];
        }
        }
    
    }


    for(int i=0; i<3; i++){
        for(int j=0; j<3; j++){
        for(int k=0; k<4; k++){
            cout<<marks[i][j][k]<<" ";
        }
        cout<<endl;
    }
    cout<<endl;
    }
    cout<<endl;
    return 0;
}
