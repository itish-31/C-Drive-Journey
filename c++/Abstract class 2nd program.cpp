#include <iostream>
using namespace std;
class shape{
	public: virtual void draw()=0;
	        virtual void area()=0;
	        void display(){
	        	cout << "\n Show the Information"<<endl;
			}
};
class Rectangle:public shape{
	private: double length,breadth;
	public:Rectangle(double l,double b){
		length =l;
		breadth=b;
		
	}void draw(){
		cout << "\n Drawing rectangle"<<endl;
	}double area(){
		return length* breadth;
	}
};
int main(){
	Rectangle aa(24.5,54.1);
	aa.display();
	aa.draw();
	double result = aa.area();
    cout << "Area of rectangle: " << result << endl;
	return 0;
}
