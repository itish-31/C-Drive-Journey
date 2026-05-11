//Write a C++ program to create a class Book that uses a parameterized constructor to
//initialize the attributes title, author, and price.
#include <iostream>
using namespace std;
class Book{
	private: string title,aurthor;
	         float price;
	         public: Book(string t,string a,float p){
	         	title = t;
	         	aurthor = a;
	         	price  = p;
	         	
			 }void display(){
			 	cout << "\nTitle of Book"<<title<<endl;
			 	cout << "\n Aurthor of Book"<<aurthor<<endl;
			 	cout << "\n Price of Book"<<price<<endl;
			 }
};
int main(){
Book aa("ADAM & EVE","VASCO",999.9);
aa.display();
return 0;
}
