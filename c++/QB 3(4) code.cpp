/* Program: Demonstration of Parameterized and Copy Constructors */
#include <iostream>
using namespace std;
class Example{
	private: int a,b;
	public: Example(int x,int y){
		a = x;
		b = y;
		cout << "\n I am Parameterized Constructor"<<endl;
		
	}Example(const Example&aa){
		a = aa.a;
		b = aa.b;
			cout << "\n I am Copy Constructor"<<endl;
	}void display(){
		cout << "\n Values " <<a<< "\t"<<"\t"<<b<<endl;
	}
};
int main(){
	Example obj(10,20);
	Example obj1(obj);
	Example obj2(obj);
	obj.display();
	obj1.display();
	obj.display();
	return 0;
}

