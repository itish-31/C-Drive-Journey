/* Program: Employee Class + Friend Function to Calculate Total Salary */
#include <iostream>
using namespace std;
class Employee{
	private: string name;
	         float basics;
			 float hra;
			 float da;
			 public: void getdata(){
			 	cout << "\n Enter the Employee Name:"<<endl;
			 	cin >> name;
			 		cout << "\n Enter the Salary:"<<endl;
			 	cin >> basics;
				 	cout << "\n Enter the Employee HRA:"<<endl;
			 	cin >> hra;
				 	cout << "\n Enter the Employee DA:"<<endl;
			 	cin >> da;
			 }void putdata(){
			 	cout << "\n Documentary Information:"<<endl;
			 	cout << "\n Name of Employee:"<<name<<endl;
			 	cout << "\n Salary of Employee:"<<basics<<endl;
			 	cout << "\n HRA of Employee:"<<hra<<endl;
			 	cout << "\n DA of Employee:"<<da<<endl;
			 }
			 
			  friend float calculateTotalsalary(Employee aa);
			 	
			 
};

  float calculateTotalsalary(Employee aa){
	return aa.basics+aa.hra+aa.da;
}

int main(){
	Employee aa;
	aa.getdata();
    aa.putdata();
	float total =calculateTotalsalary(aa);
	cout << "\n total salary:"<<total<<endl;
	return 0;
}
