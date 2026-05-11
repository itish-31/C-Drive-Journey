#include <iostream>
using namespace std;
int main(){
	int age;
	cout << "\n Enter the age:"<<endl;
	cin >> age;
	try{
		if(age>=18){
		
		cout << "\n Eligible for voting "<<endl;
	}else {
		throw age;
	}
	}catch(int a){
		cout << "\n NOT ELIGIBLE FOR VOTING UNDERAGE"<<a<<endl;
	}return 0;
	
}
