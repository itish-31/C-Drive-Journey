#include <iostream>
using namespace std;
class Base{
	public: virtual void f1()=0;
	        void f2(){
	        	cout << "\n I am function 2"<< endl;
	        	
			}
	};
		class Derived:public Base{
		public:	void f1(){
				cout << "\n I am function 1"<<endl;
			}
		};
		int main(){
			Derived aa;
			aa.f1();
			aa.f2();
			return 0;
		}
