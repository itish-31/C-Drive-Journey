#include <iostream>
#include <vector>
using namespace std;
void change(vector<int> &a){
	a[0] = 100;
	//	cout << "\n Array formed = "<<"{ ";
	// for(int i=0;i<a.size();i++){
	//	cout << a[i]<<" ";
	// }cout <<"}";
	
}
int main(){
	vector<int> v;
	v.push_back(1);
	v.push_back(2);
	v.push_back(3);
	v.push_back(4);
	cout << "\n Array formed = "<<"{ ";
	for(int i=0;i<v.size();i++){
		cout << v[i]<<" ";
	}cout <<"}";
change(v);
cout << "\n After Change = "<<"{ ";
for(int i=0;i<v.size();i++){
	cout << v[i] <<" ";
}cout <<"}";
}

