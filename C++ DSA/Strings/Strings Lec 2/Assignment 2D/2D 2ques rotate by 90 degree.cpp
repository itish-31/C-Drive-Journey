// Write a program to rotate the matrix by 90 degree anti clockwisw
#include <iostream>
#include <vector>
using namespace std;
int main(){
	int row;
	cout << "\n Total number of rows: ";
	cin >> row;
	int column;
	cout << "\n Total number of column:";
	cin >> column;
	
	vector<vector<int> > v(row,vector<int>(column));
	for(int i=0;i<row;i++){
		for(int j=0;j<column;j++){
		
		cout << "\n Enter the elements: ["<<i<<"]["<<j<<"]"<<" = ";
		cin >> v[i][j];
	}
}cout << endl;
	// Print 
	cout << "\n Matrix Formed."<<endl;
	
	for(int i=0;i<row;i++){
		cout <<" { ";
		for(int j=0;j<column;j++){
			cout << v[i][j]<<" ";
			}cout <<"}\n";
	}cout << endl;

// To rotate anticlock wise
 if(row!=column){
 	cout << "\n Error";
 	return 0;
 }
 
 for(int i = 0;i < row;i++){
 	
	for(int j = i+1;j < column; j++){
		int temp = v[i][j];
		v[i][j] = v[j][i];
		v[j][i] = temp;
		
	} cout <<endl;
}cout << "\n After Transpose:"<<row<<"*"<<column<<endl;
for(int i=0;i<row;i++){
		cout <<" { ";
		for(int j=0;j<column;j++){
			cout << v[i][j]<<" ";
			}cout <<"}\n";
	}cout << endl;

// Rotate by 90 degree
// Row reverse
for(int i=0;i<row;i++){
	int start = 0;
	int end = column-1;
	while(start<end){
		int temp = v[i][start];
		v[i][start] = v[i][end];
		v[i][end] = temp;
		start++;
		end--;
	}
	
}
//
cout << "\n Clockwise."<<endl; 
cout << "\n After Rotation by 90 degree :"<<row<<"*"<<column<<endl;
for(int i=0;i<row;i++){
		cout <<" { ";
		for(int j=0;j<column;j++){
			cout << v[i][j]<<" ";
			}cout <<"}\n";
	}cout << endl;


// Column Reverse
for(int j=0;j<column;j++){
	int top = 0;
	int bottom  = row -1;
	while(top<bottom){
		int swap = v[top][j];
		v[top][j] =v[bottom][j];
		v[bottom][j] = swap;
		top++;
		bottom--;
		 
	}
}

cout << "\n Anticlockwise"<<endl;
cout << "\n After Rotation by 90 degree  :"<<row<<"*"<<column<<endl;
for(int i=0;i<row;i++){
		cout <<" { ";
		for(int j=0;j<column;j++){
			cout << v[i][j]<<" ";
			}cout <<"}\n";
	}cout << endl;

}
