#include <iostream>
#include <fstream>
#include <string>  // Include this header for using std::string
using namespace std;

int main() {
	ofstream write("test.txt");
	write << "I am studying file handling";
	
	
    string st;  
    ifstream read("test.txt");
    getline(read,st);
    cout << st;
}

