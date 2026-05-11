#include <iostream>
using namespace std;
int sum(int x,int y,int z){
	return x+y+z;
}
int main(){
	int x;
	cout << "Enter the value of x="<<endl;
	cin >> x;
	int y;
	cout << "Enter the value of y="<<endl;
	cin >> y;
	
	int z;
	cout << "Enter the value of z="<<endl;
	cin >> z;
	cout<<"Total sum ="<<sum(x,y,z)<<endl;
}
/* Enter the value of x=
31
Enter the value of y=
12
Enter the value of z=
26
Total sum =69
/*

