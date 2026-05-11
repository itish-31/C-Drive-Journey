#include <iostream>
using namespace std;
void swap(int*x,int*y){
	int temp = *x;
	*x = *y;
	*y = temp;
	return;
}
int main(){
	int a,b;
	cout << "Enter the value of A and B="<<endl;
	cin >> a >> b;
	cout << "Before Swapping ="<<a<<"and"<<b<<endl;
	swap(&a,&b);
		cout << "After  Swapping ="<<a<<"and"<<b<<endl;
}
