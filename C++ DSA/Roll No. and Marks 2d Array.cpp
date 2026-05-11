 #include <iostream>
 using namespace std;
 int main(){
 	// RollNumber marks
 	// 4 students
 	int arr[2][4]; // 2 rows and 4 column
 	
 	// Asking Input From User
 	for(int i=0;i<2;i++){
 		
 		for(int j=0;j<4;j++){
 			cout <<"\n Enter the Elemnts : ["<<i+1<<"]["<<j+1<<"]"<<"  =";
 			
		 	
 		cin >> arr[i][j];
 		
	 }
}
// Displaying the input
cout <<" 2 D Array Formed:\n";
for(int i=0;i<2;i++){
	cout <<"{ ";
	for(int j=0;j<4;j++){
		cout << arr[i][j]<<" ";
	
	}cout <<"}\n";
}
return 0;
 }
