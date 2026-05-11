/* 18. Program: Class Car with company, model, year */
#include <iostream>
using namespace std;
class Car{
	string company;
	string model;
	int year;
	public: void getdata(){
		cout << "\n Enter the  of car's company:"<<endl;
		getline(cin,company);
			cout << "\n Enter the  of car's model:"<<endl;
		getline(cin,model);
			cout << "\n Enter the  of car's year:"<<endl;
		cin >> year;
		
		
	}void putdata(){
		cout << "\n CAR DETAILS"<<endl;
			cout << "\n CAR COMPANY  "<<company<<endl;
				cout << "\n CAR MODEL  "<<model<<endl;
					cout << "\n CAR YEAR  "<<year<<endl;
	}
};
int main(){
	Car aa;
	aa.getdata();
	aa.putdata();
	return 0;
}
