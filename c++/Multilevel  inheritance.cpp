#include <iostream>
using namespace std;

class A{
	public: virtual void display(){
		cout << "\n Base class"<<endl;
		
	}
};
class B:public A{
	public: void display(){
		cout <<"\n Derived class 1"<<endl;
	}
};
		
class C:public A{
	public: void display(){
		cout << "\n Derived class 2"<<endl;
	}
};	

int main(){
A*ptr;
B aa;
C bb;
ptr = &aa;
ptr->display();
ptr = &bb;
ptr->display();
return 0;
}
