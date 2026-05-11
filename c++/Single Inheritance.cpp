#include <iostream>
using namespace std;

class A{
	public: void display(){
		cout << "\n Base class"<<endl;
		
	}
};
class B{
	public: void show(){
		cout "\n Base class 2"<<endl;
	}
};
		
class C:public A,public B{
	public: void view(){
		cout << "\n Derived class"<<endl;
	}
};	

int main(){
	C aa;
	aa.display();
	aa.show();
	aa.view();
	return 0;
}
