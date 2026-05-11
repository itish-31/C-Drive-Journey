#include <iostream>
using namespace std;
void display(int a[],int n){
	for(int i=0;i<=n-1;i++){
		cout << a[i]<<" ";
	}cout << endl;
	return;
}void change(int b[],int n){
	if(n>0){
		b[0]=21;
	}

}

int main(){
	int n;
	cout << "Enter the size of Array:";
	cin >> n;
	int arr[n];
	for(int i=0;i<=n-1;i++){
		cout << "\n Enter the element "<< i+1 <<":";
		cin >> arr[i];
	}
	cout << "\n Original Array:";
	display(arr,n);
	change(arr,n);
	cout << "\n Array after change:";
	display(arr,n);
	return 0;
}
    /*Enter the size of Array:5

 Enter the element 1:19

 Enter the element 2:22

 Enter the element 3:23

 Enter the element 4:24

 Enter the element 5:25

 Original Array:19 22 23 24 25

 Array after change:21 22 23 24 25

--------------------------------
Process exited after 24.01 seconds with return value 0
Press any key to continue . */
