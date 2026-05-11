#include <iostream>
using namespace std;
class Addition{
	private: int a,b,sum;
	public: Addition(){
		a= 0;
		b = 0;
		sum = a+b;
		cout << "\n I am default consructor"<<endl;
	}
	public: Addition(int x,int y,int sum){
		a = x;
		b = y;
		sum = a + b;
		cout << "\n I am paramterized constructor"<<endl;
		
		}public : Addition(const Addition&z){
			a = z.a;
			b= z.b;
			sum = z.sum;
			cout<< "\n I am copy constructor"<<endl;
		}void display(){
			cout << "\n Types of constructor "<<endl;
			cout << "\n Total Addition="<<sum<<endl;
		}
};
int main(){
	Addition aa;
	Addition bb(11,12,13);
	Addition cc(bb);
	return 0;
}
