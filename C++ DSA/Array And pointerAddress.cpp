#include <iostream>
using namespace std;
int main(){
/*	int arr[] = {1,2,3,4,5,6,7,8,9,21,31,45};
	int*ptr = arr; //or &arr[0]; can be used
	int size = sizeof(arr)/sizeof(arr[0]);
	cout << "Size of Array is. "<<size<<endl;
	
	cout << "Address of Array is. "<<ptr<<endl;
	ptr[7] = 31;
	cout << "Array formed={";
	for(int i=0;i<=11;i++){
		cout<< ptr[i]<<" ";
	}cout << "}";
	return 0;
} */
int arr[] = {4,2,3,5,6,7};
int*ptr = arr;
for(int i=0;i<=5;i++){
	cout <<*ptr<<" ";
	ptr++;
	
}
}
