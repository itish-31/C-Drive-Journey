#include <iostream>
using namespace std;

class A{
	public: void display(){
		cout << "\n Base class"<<endl;
		
	}
};
class B:public A{
	public: void show(){
		cout <<"\n Derived class 1"<<endl;
	}
};
		
class C:public B{
	public: void view(){
		cout << "\n Derived class 2"<<endl;
	}
};	

int main(){
	C aa;
	aa.display();
	aa.show();
	aa.view();
	return 0;
}
