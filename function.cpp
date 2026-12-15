#include<iostream>
using namespace std;
void display(int a,int b,char c){
    for(int i=1; i<=a; i++){
        for(int j=1; j<=b-i; j++){
            cout<<" ";
        }
            for(int k=1; k<=2*i-1; k++){
                cout<<c;
            }
            cout<<endl;
        
    }
}
int main(){
    int row,colume;
    char symbole;
    cout<<"enter the row :";
    cin>>row;
    cout<<"enter the colume :";
    cin>>colume;
    cout<<"enter the symbole :";
    cin>>symbole;

    display(row,colume,symbole);

    return 0;

}