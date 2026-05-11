#include <iostream>
#include <climits>
using namespace std;

int main(){
int n;
cout << "\nEnter the size of array:"<<endl;
cin >> n;

int arr[n];

cout <<"Enter the elements of array:"<<n<<endl;
for(int i=0;i<n;i++ ){
	cin >> arr[i];
}
int largest = arr[0];
int sec_largest = INT_MIN;
for(int i = 0;i<n;i++){
	if(arr[i]>largest){
		sec_largest = largest;
		largest = arr[i];
	}else if(arr[i] > sec_largest && arr[i] != largest){
		sec_largest = arr[i];
	}
}





cout << "LARGEST ELEMENT FROM THE ARRAY\n ="<<largest<<endl; 
cout << "SECOND LARGEST ELEMENT FROOM ARRAY\n="<<sec_largest<<endl;
return 0;
}

