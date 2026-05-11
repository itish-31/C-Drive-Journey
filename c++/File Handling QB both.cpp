#include <iostream>
#include <fstream>
using namespace std;
int main(){
	ofstream outfile("mydata.txt");
	outfile << "Welcome to my Gallery"<<endl;
	outfile <<"Details related to autography"<<endl;
	outfile <<"Use of greek words"<<endl;
	outfile <<"use of Irish words"<<endl;
	outfile.close();
	
	ifstream infile("mydata.txt");
	string line;
	while (getline(infile,line)){
		cout << line <<endl;
		
		
	}infile.close();
	return 0;
}
