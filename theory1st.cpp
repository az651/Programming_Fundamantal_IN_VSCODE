/*#include<iostream>
using namespace std;
int main(){
    int arr[9][9]={
                  {1,2,3,4,5,6,7,8,9},
                  {1,2,3,4,5,6,7,7,8},
                  {1,2,3,4,5,6,8,7,9},
                  {1,2,3,4,5,6,7,8,9},
                  {1,2,3,4,5,6,7,7,8},
                  {1,2,3,4,5,6,7,7,8},
                  {1,2,3,5,6,7,8,9,8},
                  {1,2,3,4,5,6,7,7,8},
                  {1,2,3,4,5,6,7,7,8}
                };
    for(int i=0; i<9;i++){
        for(int j=0; j<9; j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}*/
/*#include<iostream>
using namespace std;
int main(){
    int n[5];
    cout<<"enter 5 value :";
    for(int i=0; i<5; i++){
        cin>>n[i];
    }
    for(int i=0; i<5; i++){
        cout<<n[i]<<" ";
    }
    cout<<endl;
    return 0;
}
    */
   /*#include<iostream>
   using namespace std;
   int main(){
    int arr[8];
    cout<<"enter 8 integer in arr :";
    for(int i=0; i<8; i++){
        cin>>arr[i];

    }
    for(int i=7; i>=0; i--){
        if(arr[i]==arr[3]){
            break;
        }
        cout<<"the array of after reverse :{"<<arr[i]<<"}"<<endl;
    }
    cout<<endl;
    
   };
   */
  #include<iostream>
  using namespace std;
  int main(){
    int arr[7][6];
    char ch;
    //for user define array to enter 
   do{ cout<<"enter 7 row and 6 colum :";
    for(int i=0; i<7; i++){
        for(int j=0; j<6; j++){
            cin>>arr[i][j];
        }
    }
    // for display array
    for(int i=0; i<7; i++){
        for(int j=0; j<6; j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
    cout<<"for again so enter y otherwise n (n/y):";
    cin>>ch;
}while(ch=='y'||ch=='Y');
    cout<<endl;
    return 0;
  }
