#include <iostream>
using namespace std;
class A{
	public: int x;
	protected: int y;
	private: int z;
	};
		class B:public A{
		public: void printB(){
			cout <<"\n In class B x="<<x<<"y="<<y<<endl;
		}
		};
		class C:protected A{
			public: void printC(){
				cout <<"\n In Class C x="<<x<<"y="<<y<<endl;
			}
		};
		class D:private A{
			public: void printD(){
				cout <<"\n In class D x="<<x<<"y="<<y<<endl;
			}
		};
		int main(){
			A aa;
			B bb;
			C cc;
			D dd;
			cout << "\n In Class A x="<<aa.x<<endl;
			bb.printB();
			cc.printC();
			dd.printD();
			return 0;
		}
