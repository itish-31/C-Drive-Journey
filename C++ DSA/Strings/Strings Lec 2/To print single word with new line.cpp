// Given a sentences split every single words of the 
// sentences and print in a new line.
#include <iostream>
#include <string>
#include <sstream>
using namespace std;
int main(){
	string s;
	getline(cin,s);
	string temp;
	stringstream aa(s);
	
	while(aa>>temp){
		cout << temp <<endl;
	}
}
