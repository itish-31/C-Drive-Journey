

// 2. Implement a class Rectangle with length and breadth as data members. Include member functions to calculate and display area.
#include <iostream>
using namespace std;
class Rectangle{
	private: float length,breadth;
	public: void input(){
		cout << " Enter the length:";
		cin >> length;
		cout << "Enter the Breadth:";
		cin >> breadth;
	}float calculatearea(){
		return length*breadth;
	}void display(){
		cout << " Show the information"<<endl;
		float area = calculatearea();
		cout <<"Length:"<<length<<endl;
		cout <<"breadth:"<<breadth<<endl;
		
	}
};
int main(){
	Rectangle aa;
	aa.input();
	aa.display();
	aa.calculatearea();
	return 0;
}
