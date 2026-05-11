/*
Write a C++ program to implement a class Rectangle with the following requirements
to perform constructor overloading:
? Data members integer length and float breadth .
? Constructor that initializes values with zero.
? Constructor with one parameter as integer value.
? Constructor with two parameters as integer and float values.
? Member function to get input and display the output */
//ELU ELU SUPERMACY
#include <iostream>
using namespace std;
class Rectangle{
	private: int length; 
	       float breadth;
	       
	public: Rectangle(){
		length = 0;
		breadth = 0.0;
	}
	Rectangle(int l){
		length = l;
		breadth = 0.0;
	}
	Rectangle(int l, float b){
		length = l;
		breadth = b;
		
	}
	void input();
	void display(); 
};
void Rectangle::input(){
	cout << " \n Enter the  value of Length:" <<endl;
	cin >> length;
	cout << "\n Enter the value of Breadth:"<<endl;
	cin >> breadth;
	}
	void Rectangle::display(){
		cout << "\n Length:"<<length<<endl;
		cout <<"\n Breadth:"<<breadth<<endl;
		cout << "\n Area Of Rectangle:"<<length*breadth<<endl;
		
	}
	int main(){
		cout<<"\nConstructor with DEfault Values: ";
		Rectangle aa;
		aa.input();
		aa.display();
		cout<<"\nConstructor With One Parameter: ";
		Rectangle bb(1);
		bb.display();
		cout<<"\nConstructor With Two Parameter: ";
		Rectangle cc(10,11.2);
		cc.display();
		return 0;
	}
