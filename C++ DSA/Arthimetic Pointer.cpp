#include <iostream>
using namespace std;
int main(){
	
	int x = 7;
	int*p = &x;
	cout << p<<endl;
	p++;
	cout<< p<<endl;
	

// Output

0x6ffe14
0x6ffe18

--------------------------------
Process exited after 0.6904 seconds with return value 0
Press any key to continue . . .




int x = 4;
int*ptr = &x;
cout <<*ptr<<endl;
ptr = ptr +1;
cout<<*ptr<<endl;



int x = 5;
int*ptr = &x;
*ptr = *ptr +1; //Orr *ptr++ , *ptr--
cout << *ptr<<endl;
}
