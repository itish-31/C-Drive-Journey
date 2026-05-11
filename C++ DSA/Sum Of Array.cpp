#include <iostream>
using namespace std;
int main(){
	int size;
	cout << "Enter the size of Array="<<endl;
	cin >> size;
	int arr[size];
	for(int i=0;i<=size-1;i++){
		cout << "Enter the Elements in Array="<<endl;
		cin >> arr[i];
	}
	cout << "Array Formed="<<endl;
	for(int i=0;i<=size-1;i++){
		cout<< arr[i] <<" ";
	}
	cout <<endl;
	int sum = 0;
	for(int i=0;i<=size-1;i++){
		sum =  sum +arr[i];
		 
	}
	cout << "Sum of Array Formed="<<sum<<endl;
	
	return 0;
}
