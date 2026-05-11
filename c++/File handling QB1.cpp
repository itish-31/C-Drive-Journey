// Write a C++ program that opens a file using ofstream and writes "Object Oriented
//Programming" string to it
#include <iostream>
#include <fstream>
using namespace std;
int main(){
	ofstream outfile("abc.txt");
	outfile <<"Welcome to the Gallery"<<endl;
		outfile <<"Details related to autography "<<endl;
			outfile <<"Use of Greek words "<<endl;
				outfile <<"Use of Irish words "<<endl;
	outfile.close();
	return 0; 
}
