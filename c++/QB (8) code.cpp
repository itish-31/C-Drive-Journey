/* Class Rectangle – with length & width */
#include <iostream>
using namespace std;
class Circle{
	private: float radius;
	public: void getdata(){
		cout << "\n Enter the Radius:"<<endl;
		cin >> radius;
	
		
		
		
	}void display(){
		cout << "\n Data related to Circle:"<<endl;
		cout << "\n  Area of Circle:"<< 3.142*radius*radius<<endl;
		cout << "\n Perimeter of Circumference:"<< 2*3.142*radius<<endl; 
	}
};
int main(){
	Circle aa;
	aa.getdata();
	aa.display();
	return 0;
}
