#include <iostream> // Function Overrides
using namespace std;
class A{
	public: void display(){
		cout <<"\n Base class"<<endl;
	}
};
   class B:public A{
   
   public: void display(){
		cout << "\n Derived class"<<endl;
	}
};
int main(){
B aa;
aa.display();aa.A::display();
return 0;	
}
