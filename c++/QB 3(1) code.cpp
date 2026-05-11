/* Q.21 Program: Student Class with Default Constructor */
#include <iostream>
using namespace std;
class Student{
	private: string name;
	         int age;
	         public: Student(){
	         	name = "ITISH M";
	         	age = 18;
			 }void display(){
			 	cout << "\n Name of student:"<<name<<endl;
			 	cout << "\n Age of Student:"<<age<<endl;
			 	}
			 	
};
int main(){
	Student aa;
	
	aa.display();
	return 0;
}
