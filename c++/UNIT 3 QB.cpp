//Write a C++ program that defines a Student class with a default constructor. The
// constructor initializes the name to "Alice" and age to 18 as default values

#include <iostream>
using namespace std;
class student{
	private: string name;
	        int age;
	public: student(){
		name = "Alice";
		age = 18; 
	} void display(){
		cout<< " Name:"<<name<<endl;
		cout << "AGE:"<<age<<endl;
	}       
};
int main(){
	student aa;
	aa.display();
	return 0;
}
