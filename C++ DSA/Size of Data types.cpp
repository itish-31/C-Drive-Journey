#include <iostream>
using namespace std;
int main(){
/*	cout << sizeof(double);
	int x = 9;
	cout <<&x; // Address value
	
	int y = 9; // both should be same data type for pointer 
	int*p = &y;// int,char,float,bool,double
	cout <<&y<<endl;
	cout<<p;
}*/


/* // Dereference operator
int x = 122;
int*p = &x;
  x = 312612; // After update value of x
cout << *p;
} */

// Dereference operator
int x = 122;
int*p = &x;
cout <<x<<endl;
*p = 6;
cout <<x;
}


