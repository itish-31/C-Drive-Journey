#include <iostream>
#include <fstream>
using namespace std;
int main(){
	ifstream infile("abc.txt");
	string line1,line2;
	getline(infile,line1);
	getline(infile,line2);
	cout << "line1"<<endl;
	cout << "line2"<<endl;
	infile.close();
	return 0;
	
}
