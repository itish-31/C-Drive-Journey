#include <iostream>
using namespace std;
int main(){
	int a,b,c;
	cout<< "Enter the value of A ="<<endl;
	cin >> a;
	cout<< "Enter the value of B ="<<endl;
	cin >> b;
	cout<< "Enter the value of C ="<<endl;
	cin >> c;
	if(a<b and a<c){
		cout<<"\n Minimum value is A."<<endl;
		}else if(b<c and b<a){
			cout <<"\n Minimum value is .B"<<endl;
		}else{
			cout<<"\nMinimum value is C."<<endl;
		}
		return 0;
	}

