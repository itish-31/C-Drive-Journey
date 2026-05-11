#include <iostream>
using namespace std;
int main(){
	int n;
	cout << "Enter the size of Array="<<endl;
	cin >> n;
	int arr[n];
	for(int i=0;i<=n-1;i++){
		cout << "Enter the element values:"<<endl;
		cin >> arr[i];
		
	}int count = 0;
     int x;
     cout << "Enter the values of x:"<<endl;
     cin >> x;
     for(int i=0;i<=n-1;i++){
     	if(arr[i]>x){
     		count++;
		 }
	 }cout << "Number of element Greater than "<<x<<"is"<<"="<<  count<<endl;
	 cout << "Element Greater than"<<x<<"are:"<<endl;
	 for(int i=0;i<=n-1;i++){
	 	if(arr[i]>x){
	 		cout << arr[i]<<" ";
	 		count++;
		 }
	 }
	 return 0;
	 
}
