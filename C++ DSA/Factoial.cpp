#include <iostream>
using namespace std;
int main(){

int n,r;
cout << "Enter the value of n="<<endl;
cin >> n;
cout <<" Enter the value of r="<<endl;
cin >> r;

if(n>r){
	cout << "Factorial can be done."<<endl;



int factn = 1;
for(int i=2;i<=n;i++){
	factn *=i;
}
int factr = 1;
for(int i=2;i<=r;i++){
	factr *=i;
}
int nrfact = 1;
for(int i=2;i<=(n-r);i++){
	nrfact *=i;
} int ncr = factn/(factr*nrfact);


cout << "Factorial  of n."<<factn<<endl;


cout << "Factorial of  r."<<factr<<endl;

cout << "Total Factorial count="<<ncr<<endl;
}else{
	cout << "Factorial can't be done as r is greater than n."<<endl;
}
return 0;

}
