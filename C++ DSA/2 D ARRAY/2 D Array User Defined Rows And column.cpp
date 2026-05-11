#include <iostream>
using namespace std;
int main(){
	int n;
	cout << "\n Enter the number of Rows = ";
	cin >> n;
	int m;
	cout  <<"\n Enter the number of column = ";
	cin >>m;
int arr1[n][m];	
	for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){
		
		cout << "\n Enter the Elements ["<<i+1<<"]["<<j+1<<"]:";
		cin >>arr1[i][j];
	}
}
// Print
cout << "\n 2 D Array Formed:"<<"{ ";
for(int i=0;i<n;i++){
	for(int j=0;j<m;j++){
		cout << arr1[i][j]<<" ";
	}cout << "}"<<endl;
	
}return 0;
}
