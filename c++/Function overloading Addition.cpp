// Define polymorphism in C++. Discuss the different types of polymorphism in C++ and
// Write a C++ program to demonstrate function overloading to perform addition operation

#include <iostream>
using namespace std;
class A{
     
     public: void add(int a,int b){
     	
     	cout << "\n Addition of two numbers:"<<a+b<<endl;
     	}void add(int a,int b,int c){
     		cout <<"\n Addition of three numbers:"<<a+b+c<<endl;
     		}void add(float a,float b){
     			cout <<"\n Addition of two float values:"<<a+b<<endl;
			 }
		};
		int main(){
			A aa;
			aa.add(10,20);
			aa.add(10,20,30);
			aa.add(11.3f,21.4f);
			return 0;
		}

