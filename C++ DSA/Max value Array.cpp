#include <iostream>
using namespace std;
int main(){
	int n;
	cout << " \n Enter the size of Array:"<<endl;
	cin >> n;
	int arr[n];
	for(int i=0;i<=n-1;i++){
		cout << "Enter the element:"<<endl;
		cin >> arr[i];
	}
	int max = arr[0];
	for(int i=1;i<=n-1;i++){
		if(arr[i]>max){
			max = arr[i];
		}
	}cout << "Maximum Value from the Array:"<<max<<endl;
	return 0;
}
