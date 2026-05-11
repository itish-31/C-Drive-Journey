/* Program: Constructor and Destructor in a Class */
#include <iostream>
using namespace std;
class Baseclass{
	public: Baseclass() 
	{
		cout << "\n Constructor called"<<endl;
	} 
	~Baseclass()
	{
		cout << "\n Destructor called"<<endl;
		
	}
};
int main(){
	Baseclass obj;
	return 0;
	
}
