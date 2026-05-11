#include <iostream>
using namespace std;
int main(){
	int n;
	cout << "\n Enter the size of array="<<endl;
	cin >> n;
	
	int arr[n];
	cout << "\n Enter the Elements in Array="<<endl;
	for(int i=1;i<n;i++){
		cin >> arr[i];
	}
	for(int i=1;i<n;i++){
	
		if(arr[i] >= arr[i-1]){
	 arr[i];
			cout << "After sorting elements."<<endl;
			
		}else{
			cout << "False occured"<<endl;
		}
	}
	return 0;
}
