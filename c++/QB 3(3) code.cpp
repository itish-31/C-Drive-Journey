/* Q.23 Program: Constructor Overloading in Rectangle Class */
#include <iostream>
using namespace std;
class Rectangle{
	private: float length,breadth;
	public: Rectangle(){
		length = 0;
		breadth = 0;
		}Rectangle(float l){
			length = l;
			breadth = 0;
		}Rectangle(float l,float b){
			length = l;
			breadth = b;
	}void display(){
		cout << "\n Dimensions Of Rectangle "<<endl;
		cout << "\n Area Of Rectangle "<<length*breadth<<endl;
		cout << "\ Perimeter of Rectangle "<<2*(length+breadth);
		
	}
	
};
int main(){
	Rectangle r1;
	Rectangle r2(11.2);
	Rectangle r3(21.3,12.4);
	cout << "\n Rectangle 1"<<endl;
	r1.display();
	cout << "\n Rectangle 2"<<endl;
	r2.display();
	cout<< "\n Rectangle 3"<<endl;
	r3.display();
	return 0;
}
