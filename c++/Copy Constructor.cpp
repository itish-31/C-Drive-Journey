#include <iostream>
using namespace std;
class Abc{
	private: int a;
	public: Abc(){
		a= 0;
	}
	Abc(const Abc&z){
		a=z.a;
	}void display(){
		cout << "\n Enter the value of a:"<<endl;
		cin >>a;
		cout << "A:"<<a<<endl;
	}
};
int main(){
	 Abc aa;
	Abc bb(aa);
	Abc cc(bb);
	aa.display();
	bb.display();
	cc.display();
	return 0;
}
