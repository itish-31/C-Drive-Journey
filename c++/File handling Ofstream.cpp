#include <iostream>
#include <fstream>
using namespace std;
int main(){
	string name;
	int age;
	ifstream out("abc.txt");
	in >> name;
	in >> age;
	cout <<"\n Name:"<<name<<endl;
	cout <<"\n Age:"<<age<<endl;
	
	
	
	in.close();
	return 0;
	
	
}
