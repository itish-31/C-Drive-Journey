//  Implement a C++ program where a base class Shape has a virtual function area(), and
// derived classes (Circle, Rectangle) override it.
#include <iostream>
using namespace std;
class shape{
	public: virtual void area(){
		cout << "\n Base class shape"<<endl;
	}
};
class circle :public shape{
	private: float radius;
	public:  circle(float r){
		radius = r;
	} void area() override {
	
		float result = 3.142*radius*radius;
		cout << "\n Area of circle:"<<result<<endl;
	}
};
class Rectangle:public shape{
	private: float length,breadth;
	public: Rectangle(float l,float b){
		length = l;
		breadth = b;
	}void area() override{
		float total = length*breadth;
		cout << "\n Area of rectangle: "<<total<<endl;
		 
	}
	
};
int main(){
	shape*ptr;
	circle c(5);
	Rectangle r(11.2,12.3);
	ptr =&c;
	ptr->area();
	ptr =&r;
	ptr->area();
	return 0;
}
