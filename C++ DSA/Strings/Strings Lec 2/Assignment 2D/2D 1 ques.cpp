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
	
	// Print Diagonal
	cout << "\n Main Diagnol.";
	for(int i=0;i<row;i++){
		cout << v[i][i]<<" ";
		
	}
	// Secondary Diagnol
	cout << "\n Secondary Diagonal.";
	for(int i=0;i<row;i++){
		cout << v[i][row-1-i]<<" ";
		
	}
	
}
