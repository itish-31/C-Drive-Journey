/* Built in functions 
  min(x)
  max(x)
  sqrt(x);
*/

#include <iostream>
#include <cmath>
using namespace std;

int mini(int x,int y){
	int a;
	if(x<y){
	a = x;
	 }else{
	 	a = y;
	 }
	 return a;
}
int main(){
	int x,y;
	cout << "Enter the value of x & y="<<endl;
	cin >>x>>y;
	cout<<"Minium Value="<<mini(x,y)<<endl;
	cout<< "Maximum Value ="<<max(x,y)<<endl;
	cout<<"Suare root of x="<< sqrt(x)<<endl;
	cout <<"Square root of y="<<sqrt(y)<<endl;
}
