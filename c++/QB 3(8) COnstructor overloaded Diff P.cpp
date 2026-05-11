/* Q. Constructor Overloading - Different Order of Parameters */
#include <iostream>
using namespace std;
class Add{
	private: float sum;
	public: Add(int a,float b){
		sum = a+b;
		cout << "\n Constructor Overloading With parameter integer & float"<<endl;
	}Add(float a,int b){
		sum = a+b;
		cout << "\n Constructor Overloading With parameter  float & integer"<<endl;
	}void display(){
	cout <<	"\n Different order of parameters"<<endl;
	cout << "\n Addition Of two values:"<<sum<<endl;
	}
};
int main(){

Add aa(10,12.3f);
Add  bb(21.3f,20);
aa.display();
bb.display();
return 0;
}
