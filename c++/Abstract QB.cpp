
// Implement a C++ program demonstrating abstract classes
#include <iostream>
using namespace std;
class Demo{
	public: virtual void f1()=0;
	        void f2(){
	        	cout << "\n I am function two"<<endl;
	        	
			}
};
class B:public Demo{
	public: void f1(){
		cout << "\n I am Function one"<<endl;
	}
};
int main(){
	B aa;
	aa.f1();
	aa.f2();
	return 0;
}
