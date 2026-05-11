#include <iostream>
using namespace std;
int main(){
	int a[2][3] = {1,2,3,4,5,6};
	int b[2][3] = {7,8,9,10,11,13};
	int result[2][3];
	cout <<"\n Matrix A"<<endl;
	for(int i=0;i<2;i++){
		cout << " { ";
		for(int j=0;j<3;j++){
			cout << a[i][j]<<" ";
		}cout <<"}\n";
	}
		cout <<"\n Matrix B"<<endl;
	for(int i=0;i<2;i++){
		cout << " { ";
		for(int j=0;j<3;j++){
			cout << b[i][j]<<" ";
		}cout <<"}\n";
	}
	
	for(int i=0;i<2;i++){
		for(int j=0;j<3;j++){
			result[i][j] = a[i][j] + b[i][j];
		}
	}  cout << "\n after Sum Of matrix"<<endl;
		for(int i=0;i<2;i++){
			cout <<" { ";
		for(int j=0;j<3;j++){
		cout <<result[i][j]<<"  ";
		}
		cout<<"}\n";
	}
	
}
