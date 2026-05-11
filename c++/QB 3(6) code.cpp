/* Q. Circle Class with Overloaded Constructors */
#include <iostream>
using namespace std;
class Circle{
	private: float radius;
	public: Circle(){
		radius = 5;
	}Circle(float r){
		radius = r;
		
	}Circle(const Circle&aa){
		radius = aa.radius;
	}
	void display();
};
void Circle:: display(){
	cout << "\n Circle Geometry"<<endl;
	cout << "\n Area of circle"<<3.142*radius*radius;
	cout << "\n Circumference of Circle "<<2*3.142*radius;
	
}
int main(){
	Circle obj;
	obj.display();
	Circle obj1(10.0);
	obj1.display();
	Circle obj2(obj1);
	obj2.display();
	return 0;
	
}
