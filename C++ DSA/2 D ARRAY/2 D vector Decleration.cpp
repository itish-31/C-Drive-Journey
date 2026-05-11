#include <iostream>
#include <vector>
using namespace std;
int main(){
/*	vector<int> v(5,31);
   for(int i=0;i<v.size();i++){
   	
	   
   	cout << v[i]<<" ";
   }

} */
int col;
cout << "\n Enter the size of column:";
cin >> col;
int n;
cout << "\n Enter the repeatative element:";
cin >> n;
int rows;
cout << "\n Enter the number of rows:";
cin >> rows;
vector<vector<int> > matrix(rows,vector<int> (col,n));
for(int i=0;i<rows;i++){
cout <<"Row "<<i+1<<": [";
	for(int j=0;j<col;j++){
	
	cout << matrix[i][j]<<" ";
	if(j<col-1) cout <<", ";
}cout << "]\n";
}cout << "\n Number of rows" << matrix.size()<<endl; // Tells rows
 cout << "\n Number of column"<<matrix[1].size(); // tells column
return 0;

/*
 Enter the size of column:6

 Enter the repeatative element:7

 Enter the number of rows:3
Row 1: [7 , 7 , 7 , 7 , 7 , 7 ]
Row 2: [7 , 7 , 7 , 7 , 7 , 7 ]
Row 3: [7 , 7 , 7 , 7 , 7 , 7 ]
*/
