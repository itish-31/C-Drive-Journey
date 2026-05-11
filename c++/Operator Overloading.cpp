#include <iostream>
using namespace std;
class Demo{
	private: int a;
	public: void getdata(){
		cout <"\n Enter the number:";
		cin >> a;
	}void putdata(){
		cout <<"\nTotal value:"<< a;
	}Demo operator+(Demo bb){
		Demo cc;
		cc.a= a+ bb.a;
		return cc;
	}
};
int main(){
	Demo aa,bb,cc;
	aa.getdata();
	bb.getdata();
	cc=aa + bb;
	aa.putdata();
	bb.putdata();
	cc.putdata();
	return 0;
}
