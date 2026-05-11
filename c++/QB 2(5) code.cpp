/* Q.20 Program: Class Square to Calculate Area of Square */
#include <iostream>
using namespace std;
class Square{
	private: float side;
	         float area;
	 public: void getdata(){
	 	cout << "\n Enter the side of square:"<<endl;
	 	cin >> side;
	 	
	 }void calculate(){
	 	area = side*side;
	 } void display(){
	 	cout << "\n Area of Square ="<< area<<endl;
	 }      
	 
};
int main(){
	Square aa;
	aa.getdata();
	aa.calculate();
	aa.display();
	return 0;
}
