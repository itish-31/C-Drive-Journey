#include <iostream>
using namespace std;
void print(int n){
	for(int i=0;i<n;i++){
		for(int j=0;j<n;j++){
			cout <<"* ";
		}
	cout << endl;
	}
}
int main(){
	int t;
	for(int i=0;i<t;i++){
	
	int n;
	cout << "Enter the value of N="<<endl;
	cin >> n;
	print(n);
}
	return 0;
}
