#include <iostream>
using namespace std;
int main(){
	double numerator,denomerator,divide;
	cout << "Enter the value of numerator"<<endl;
	cin >> numerator;
	cout << "Enter the value of denomerator"<<endl;
	cin >> denomerator;
	try{
		if(denomerator ==0)
		throw 0;
		divide = numerator/denomerator;
		cout << "Dividing :"<<divide<<endl;
	}catch(int a){
		cout << "Error!! cannot be divided by"<<a<<endl;
	}
	return 0;
}
