#include <iostream>
#include <climits>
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
	int max = INT_MIN;
	for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){
			if(max<arr[i][j]) max = arr[i][j];
			}
		}cout<<"\n Maximum Number from the element is:  " << max<<endl;
	}
/* 
 Enter the elements: [1][1]4

 Enter the elements: [1][2]4

 Enter the elements: [1][3]4

 Enter the elements: [1][4]4

 Enter the elements: [2][1]5

 Enter the elements: [2][2]7

 Enter the elements: [2][3]8

 Enter the elements: [2][4]9

 2 D Array Formed:{ 4 4 4 4 }
5 7 8 9 }

--------------------------------
Process exited after 29.72 seconds with return value 0
Press any key to continue . . .

*/
