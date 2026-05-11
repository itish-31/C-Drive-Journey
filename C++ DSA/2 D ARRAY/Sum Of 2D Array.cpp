#include <iostream>
// Sum OF elements
using namespace std;
int main(){
	int n;
	cout << "\n Enter the number of rows:"<<endl;
	cin >> n;
	int m;
	cout <<" \n Enter the number of column:"<<endl;
	cin >> m;
	int arr[n][m];
	for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){
	cout <<"\n Enter the elements ["<<i+1<<"]["<<j+1<<"]"<<"  =";		
			cin>> arr[i][j];
		}
	}
	for(int i=0;i<n;i++){
		cout << "Array Formed:"<<" { ";
		for(int j=0;j<m;j++){
	cout << arr[i][j]<<" ";		
		
		}cout <<" } \n";
	}
	//MAx 
	int sum = 0;
	for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){
			sum+=  arr[i][j];
			
			}
		}cout<<"\n Sum Of Array is:  " << sum <<endl;
	}
