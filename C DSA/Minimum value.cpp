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
	if(a>b and a<c){
		cout<<"\n Middle  value is A."<<endl;
		}else if(b>c and b<a){
			cout <<"\n Middle value is .B"<<endl;
		}else{
			cout<<"\nMiddle value is C."<<endl;
		}
		return 0;
	}

