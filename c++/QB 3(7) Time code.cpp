/* Q. Time Class with Constructors and Conversion to Seconds */
#include <iostream>
using namespace std;
class Time{
	private: int hour,minute,second;
	public: Time(){
		hour = 0;
		minute = 0;
		second = 0;
		cout << "\n Default constructor called "<<endl;
		
	}Time(int h,int m,int s){
		hour = h;
		minute = m;
		second = s;
		cout << "\n Parameterized Constructor called"<<endl;
	}Time(const Time&aa){
		hour = aa.hour;
		minute = aa.minute;
		second = aa.second;
		cout << "\n Copy Constructor Called"<<endl;
	}void display(){
		cout << "\n Time Conversion"<<endl;
		cout << (hour < 10?"0":"")<<hour<<":";
		cout << (minute < 10?"0":"")<<minute<<":";
		cout <<(second <10?"0":"")<<second; 
			} int tosecond(){
				return hour*3600+minute*60 +second;
			}
};
int main(){
	Time t1;
	Time t2(10,20,5);
	Time t3(t2);
	Time t4(t3);
	t1.display();
	cout << "\n Total second"<<t1.tosecond();
	t2.display();
	cout << "\n Total second"<<t2.tosecond();
	t3.display();
	cout << "\n Total second"<<t3.tosecond();
	t4.display();
	cout << "\n Total second"<<t4.tosecond();
	return 0;
	
	
}
