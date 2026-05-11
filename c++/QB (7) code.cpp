/* Class Rectangle – with length & width */
#include <iostream>
using namespace std;
class Rectangle{
	private: float length,width;
	public: void input(){
		cout << "\n Enter the length:"<<endl;
		cin >> length;
		cout << "\n Enter the width:"<<endl;
		cin >> width;
		
		
		
	}void display(){
		cout << "\n Data related to Rectangle:"<<endl;
		cout << "\n  Area of Rectangle:"<<length*width<<endl;
		cout << "\n Perimeter of Rectangle:"<< 2*(length + width)<<endl; 
	}
};
int main(){
	Rectangle aa;
	aa.input();
	aa.display();
	return 0;
}
