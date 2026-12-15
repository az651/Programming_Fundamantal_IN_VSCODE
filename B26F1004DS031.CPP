#include<iostream>
using namespace std;
int main(){
	int table;
	cout<<"enter a table :";
	cin>>table;
while (table !=0){
	for (int i=1; i<=10; i++){
		cout<<i<<"X"<<table<<"="<<table*i<<endl;

	}
	cout<<"if you want to stop simple enter 0 otherwise enter 1 :";
		cin>>table;
		if (table==0)
		return 0;
		cout<<"enter a table :";
		cin>>table;
}
return 0;
}