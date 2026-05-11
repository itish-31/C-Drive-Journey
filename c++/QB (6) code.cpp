/* Write a C++ program to swap two numbers, take user input. */
#include <iostream>
using namespace std;
int main(){
	int a;
	int b;
	int temp;
	cout << " \n Enter the value of A:"<<endl;
	cin >> a;
		cout << " \n Enter the value of B:"<<endl;
		cin >> b;
	
		temp = a;
			a = b;
			b = temp;
			//After swapping
			cout << "\n After Swap of Two number:"<<endl;
			cout << "\n A"<<a<<endl;
			cout << "\n B"<<b<<endl;
			return 0;
			
}
