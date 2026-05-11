// 4. Create a class Car with attributes like brand, model, year, and a function displayInfo()

#include <iostream>
using namespace std;
class Car{
	private: string Brand;
	string model;
	int year;
	public: void getinfo(){
		cout << " Enter the car Brand:"<<endl;
		getline(cin,Brand);
		cout << " Enter the car model:"<<endl;
		getline(cin,model);
		cout <<"Enter the year:"<<endl;
		cin >> year;
	}void displayinfo(){
		cout <<" Show the Information"<<endl;
		cout <<" Brand:"<< Brand <<endl;
		cout <<" Model:"<< model <<endl;
		cout <<"Year:"<< year <<endl;
		
	}
}; 
int main(){
	Car aa;
	aa.getinfo();
	aa.displayinfo();
	return 0;
}
