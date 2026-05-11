#include <iostream>
using namespace std;
int main(){
/*
	int a = 15;
	int*ptr = &a;
	int b = ++(*ptr); //First Pre increment 
	cout << a <<"  "<<b;
}
*/
int x= 30;
int*ptr = &x;
int i = (*ptr)++;
cout << x <<"  "<<i;
}

