
/*  Q17. Find the Largest of Two Numbers */
#include <iostream>
using namespace std;
int main(){
	int a,b;
	cout << "\n Enter the value of A:"<<endl;
	cin >> a;
	cout << "\n Enter the value of B:"<<endl;
	cin >> b;
	if(a>b){
		cout <<"\n largest number is A:"<<a<<endl;
		}else if(b>a){
			cout << "\ Largest number is B:"<<b<<endl;
			}else{
				cout << "\n Both are same number:"<<endl;
			}
			return 0;
}
