
// 1. Create a class Student with data members name, rollNumber, and marks. Take input and display details.
#include <iostream>
using namespace std;
class student{
	private: string name;
	         int rollNumber;
	         float marks;
	public: void getinput(){
		cout <<" Enter the name:";
		getline(cin,name);
		cout <<"Enter the rollNumber:";
		cin >> rollNumber;
		cout << " Enter the marks:";
		cin >> marks;
	}void display(){
		cout << "Show the information"<<endl;
		cout <<"Name:"<<name<<endl;
		cout <<"Rollno:"<<rollNumber<<endl;
		cout <<"Marks:"<<marks<<endl;
	}
	         
};
int main(){
	student aa;
	aa.getinput();
	aa.display();
	return 0;
}
