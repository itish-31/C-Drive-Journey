
/* Write a C++ program to Check whether an input number is Prime or not with user
input.*/
#include <iostream>
using namespace std;
int main(){
  int n;
  
  int count = 0;
  cout << "\n Enter the number:"<<endl;
  cin >> n;
  for (int i=1;i<=n;i++){
  	if(n%i==0){
  		count++;
	  }if(count==2)
	  	cout << "\n Prime Number"<<endl;
	  	
	  }else{
	  	cout << "\n Composite number"<<endl;
	  }

	  return 0;
  }
