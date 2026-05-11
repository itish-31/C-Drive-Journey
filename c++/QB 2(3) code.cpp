/* Q.17 Program: Class Addition with Sum Function */
#include <iostream>
using namespace std;
class Addition{
	private: int num1;
	int num2;
	public: void getdata(){
		cout << "\ Enter the first value:"<<endl;
		cin >> num1;
			cout << "\ Enter the Second value:"<<endl;
		cin >> num2;
		
		
	}void putdata(){
		int sum = num1+num2;
		cout << "\n Total addition of values:"<<sum<<endl;
	}
};
int main(){
	Addition aa;
	aa.getdata();
	aa.putdata();
	return 0;
	
}
