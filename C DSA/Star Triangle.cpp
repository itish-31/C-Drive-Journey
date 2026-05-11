#include <iostream>
using namespace std;
void starTriangle(int x){
	for(int i=1;i<=x;i++){
		for(int j=1;j<=i;j++){
			cout <<"*";
		}cout<<endl;
	}
	
}
int main(){
	int x;
	cout << "Enter the value of X="<<endl;
	cin >> x;
	starTriangle(x);
	return 0;
}
/* Enter the value of X=
5
*
**
***
****
*****

--------------------------------
Process exited after 2.234 seconds with return value 0
Press any key to continue . . .
/*
