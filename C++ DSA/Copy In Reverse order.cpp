#include <iostream>
#include <vector>
using namespace std;
void display(const vector<int>&a){
	cout << "\n Array Formed: "<<"{ ";
	for(int i = 0;i<a.size();i++){
		cout << a[i]<<" ";
	}cout<<"}";
}
int main(){
	vector<int> v1;
	v1.push_back(1);
	v1.push_back(2);
	v1.push_back(3);
	v1.push_back(4);
	v1.push_back(5);
	v1.push_back(6);
	display(v1);
	
	vector<int> v2(v1.size());
	cout << "\n Array After reverse:";
	for(int i = 0;i<v2.size();i++){
		// i+j = size - 1
		int j = v1.size()-1-i;
		v2[i] = v1[j];
	}
	display(v2);
	return 0;
} /*  Array Formed: { 1 2 3 4 5 6 }
 Array After reverse:
 Array Formed: { 6 5 4 3 2 1 }
--------------------------------
Process exited after 0.2293 seconds with return value 0
Press any key to continue . . .
*/
