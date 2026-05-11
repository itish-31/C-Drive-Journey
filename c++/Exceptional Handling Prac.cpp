#include <iostream>
using namespace std;
int main(){
	int a,b,c;
	cout << "\n Enter the numbers"<<endl;
	    cin >> a >>b;
	    try{
	    	if(b!=0){
	    		cout <<"\n Division"<<c<<endl;
			}else{
				throw(b);
			} catch(int b){
				cout << "\n Divided by B Error"<<endl;
			}
			return 0;
		}

