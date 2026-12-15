//Azib Ur Rehman
//B26F1004DS031
//lab Task:Question NO:1
#include<iostream>
#include<string>
using namespace std;

int main()
{
    string hex;
    int i = 0;

    cout<<"Enter a hexadecimal number: ";
    cin>>hex;

    cout<<"Binary: ";

    while(i < hex.length())
    {
        char ch = hex[i];

        if(ch == '0'){
            cout<<"0000 ";
            }
            else if(ch == '1'){
             cout<<"0001 ";
            }
            else if(ch == '2'){
                cout<<"0010 ";
            }
            else if(ch == '3'){
                cout<<"0011 ";
            }
            else if(ch == '4'){
                cout<<"0100 ";
            }
            else if(ch == '5'){
                cout<<"0101 ";
            }
             
            else if(ch == '6'){
                cout<<"0110 ";
            }
             
            else if(ch == '7'){
                 cout<<"0111 ";
            }
            
            else if(ch == '8'){
                cout<<"1000 ";
            }
            else if(ch == '9'){
                cout<<"1001 ";
            }
             else if(ch == 'A'){
                cout<<"1010 ";
             }
            else if(ch == 'B') {
                cout<<"1011 ";
            }
            
            else if(ch == 'C'){
                cout<<"1100 ";
            }
             
            else if(ch == 'D'){
                cout<<"1101 ";
            }
            else if(ch == 'E'){
                cout<<"1110 ";
            } 
            
            else if(ch == 'F'){
                cout<<"1111 ";
            }
        else
        {
            cout<<"\nInvalid hexadecimal number!";
            return 0;
        }

        i++;
    }

    cout<<endl;

    return 0;
}
