#include<iostream>
using namespace std;
int main(){
   int num,sum=0;
   cout<<"enter 10 number :";
   cin>>num;
   for (int  i = 1; i <=10; i++){
    if (num<0)
    continue;
    sum+=i;
    
   }
   cout<<"sum of 10 enteger is "<<sum<<endl;
   return 0;
}