// Null pointer 
#include <iostream>
using namespace std;
/*
int main(){
int x = 7;
int*p = &x;

int*ptr = NULL;


cout << ptr;

};


cout << ptr;

}
// Output 0 or 0x0 dependent on Compiler
*/
int main(){
int x = 5;
int* ptr = &x;
int**p = &ptr;
cout << x << endl;	
cout << ptr << endl;
cout << p << endl;

}
