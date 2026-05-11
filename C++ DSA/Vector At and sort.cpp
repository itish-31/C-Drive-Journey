#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main(){
	vector<int> v;
	v.push_back(1);
	v.push_back(2);
	v.push_back(3);
	v.push_back(4);
	cout<<"Displaying Index 2 element by at function = " << v.at(2)<<endl;
	v.at(0) = 10;
	cout<<"\n Changement of Index ZERO element = " << v.at(0)<<endl;
	cout << "\n Array formed After Use of at = "<<"{ ";
	for(int i=0;i<=3;i++){
			
		cout << v[i]<<" ";
	
	}
		cout <<" }"<<endl;
		// Sorting 
		
	sort(v.begin(),v.end());
	cout << "\n Array formed After sorting = "<<"{ ";
	for(int i=0;i<=3;i++){
			
		cout << v[i]<<" ";
	
	}
		cout <<" }";
		// Sorting 
		
} /* Displaying Index 2 element by at function = 3

 Changement of Index ZERO element = 10

 Array formed After Use of at = { 10 2 3 4  }

 Array formed After sorting = { 2 3 4 10  }
--------------------------------
Process exited after 0.2979 seconds with return value 0
Press any key to continue . . .
*/
