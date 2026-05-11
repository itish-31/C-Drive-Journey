#include <iostream>
using namespace std;
int main(){
	int age;
	cout <<"\n Enter the age:"<<endl;
	cin >> age;
	try{
		if(age>=18){
			cout << " Access Granted you can vote"<<endl;
		}else{
			throw age;
		}
	}catch(int a){
		cout << " NOT ELIGIBLE UNDER AGE CRITERIA  OF  "<<a<<endl;
	}
	return 0;
	
}
