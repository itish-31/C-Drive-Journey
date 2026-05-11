#include <iostream>
using namespace std;
int main(){
	int n;
	
	cout << "Enter the size of Array="<<endl;
	cin >> n;
	int arr[n];
	for(int i = 0;i<=n-1;i++){
		cout << "Enter the Element of Array="<<endl;
		cin >> arr[i];
		
	}cout << "Array Formed"<<endl;
	for(int i = 0;i<=n-1;i++){
		cout << arr[i] <<" ";
	}
	int x;
	cout << "\n Enter the element you want to search."<<endl;
	cin >> x;
	
	bool found = false;
	for(int i=0;i<=n;i++){
		if(arr[i]==x){
		
		cout << "Element is present in the Array."<<endl;
		found= true;
		break;
	
}
}
if(!found){
	cout << "Element is not present in the Array."<<endl;
}

	return 0;
}
