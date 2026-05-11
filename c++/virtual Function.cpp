#include <iostream>
using namespace std;
class A{
	public: virtual void show(){
		cout<< "\n Base Class"<<endl;
		
	}
};
class B:public A{
	public: void show(){
		cout << "\n Derived class"<<endl;
		
	}
};
int main(){
	A*bptr;
	B aa;
	bptr = &aa;
	bptr ->show();
	return 0;
}
