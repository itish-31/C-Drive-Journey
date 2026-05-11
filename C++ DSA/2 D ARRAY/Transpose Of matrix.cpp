#include <iostream>
// Transpose of User Defined MAtrix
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
	}cout <<endl;
	cout << "Original Matix ("<<n<<"x"<<m<<"):\n";
	for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){
	cout << arr[i][j]<<" ";		
		
		}cout <<endl;
	}
	
/*	//Transpose of matrix
	cout << "\n Transpose Of matrix"<<endl;
	for(int j=0;j<m;j++){
	for(int i=0;i<n;i++){
		cout << arr[i][j]<<" ";
	}
	cout <<endl;
	} */
	// store the transpose
	int t[m][n];
	for(int i=0;i<m;i++){
		for(int j=0;j<n;j++){
			 t[i][j] = arr[j][i];
		}cout<<endl;
	}
		cout << "Transpose Matix ("<<m<<"x"<<n<<"):\n";
		for(int i=0;i<m;i++){
		for(int j=0;j<n;j++){
			cout << t[i][j]<<" ";
		}cout <<endl;
	}
return 0;
	}
	
 Enter the number of rows:
2

 Enter the number of column:
3

 Enter the elements [1][1]  =1

 Enter the elements [1][2]  =2

 Enter the elements [1][3]  =3

 Enter the elements [2][1]  =4

 Enter the elements [2][2]  =5

 Enter the elements [2][3]  =6

Original Matix (2x3):
1 2 3
4 5 6



Transpose Matix (3x2):
1 4
2 5
3 6

