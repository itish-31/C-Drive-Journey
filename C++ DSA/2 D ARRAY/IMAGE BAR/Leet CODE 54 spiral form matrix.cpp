// Given an m x n matrix, return all elements of the matrix in spiral order.
#include <iostream>
#include <cstdlib> // For system() command
using namespace std;

int main() {
    system("start \"\" \"C:\\Users\\HP\\OneDrive\\CODES\\C++ DSA\\2 D ARRAY\\IMAGE BAR\\Image 1.png\"");

 // "C:\\Users\\HP\\OneDrive\\CODES\\C++ DSA\\2 D ARRAY\\IMAGE BAR\\Image 1.png
	int n;
	cout << "\n Enter the number of rows:"<<endl;
	cin >> n;
	int m;
	cout <<" \n Enter the number of column:"<<endl;
	cin >> m;
	int arr[n][m];
	for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){
			cout << "\n Enter the elements ["<<i<<"]["<<j<<"]"<<" = ";
			cin >> arr[i][j];
		}cout <<endl;
		}
		
  // Spiral Of matrix
  int min_r = 0,min_c = 0;
  int max_r = n-1,max_c = m-1;	
  while(min_r<=max_r && min_c<=max_c){
  	// Right ( min_r Row constant) 
  	for(int j=min_c;j<=max_c;j++){
  		cout << arr[min_r][j] <<" ";
  		
	  }min_r++;
	  // Down (max_c constant)
	  for(int i=min_r;i<=max_r;i++){
	  	cout << arr[i][max_c]<<" ";
	  	
	  }max_c--;
	  // Left (max_r constant)
	  for(int j=max_c;j>=min_c;j--){
	  	cout << arr[max_r][j]<<" ";
	
	  	
	  } 	max_r--;
	  // Up (min_c constant)
	  for(int i=max_r;i>=min_r;i--){
	  	cout << arr[i][min_c]<<" ";
	  	
	  }min_c++;
  }	
  return 0;
	} /* 
 Enter the number of rows:
3

 Enter the number of column:
3

 Enter the elements [0][0] = 1

 Enter the elements [0][1] = 2

 Enter the elements [0][2] = 3


 Enter the elements [1][0] = 4

 Enter the elements [1][1] = 5

 Enter the elements [1][2] = 6


 Enter the elements [2][0] = 7

 Enter the elements [2][1] = 8

 Enter the elements [2][2] = 9

1 2 3 6 9 8 7 4 5*/
