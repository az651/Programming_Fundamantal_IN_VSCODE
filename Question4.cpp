//name =Azib ur Rehman
//B26F1004DS031
// Question4 part(a,b,c)
#include<iostream>
using namespace std;

int main(){

    // (a) Declare and initialize an array of 8 players' scores
    int scores[8] = {35, 65, 42, 80, 55, 30, 90, 48};

    int maximum = scores[0];
    int count = 0;

    // (b) Find the highest score and count scores >= 50
    for(int i = 0; i < 8; i++){

        // Check the highest score
        if(scores[i] > maximum){
            maximum = scores[i];
        }

        // Count scores greater than or equal to 50
        if(scores[i] >= 50){
            count++;
        }
    }

    // Display the highest score and count
    cout<<"Highest score: " << maximum<<endl;
    cout<<"Scores at least 50: "<<count<<endl;

    // (c) Give 5 bonus points to scores below 40
    for(int i = 0; i < 8; i++){

        if(scores[i] < 40){
            scores[i] = scores[i] + 5;
        }
    }

    // Display updated scores
    cout<<"Updated scores: ";

    for(int i = 0; i < 8; i++){
        cout<< scores[i]<<" ";
    }

    cout<<endl;

    return 0;
}
