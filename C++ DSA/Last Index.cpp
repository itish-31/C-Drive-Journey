#include <iostream>
#include <vector>
using namespace std;
	void display(const vector<int>&v){
		cout << "Array elements = { ";
		for(int i=0;i<v.size();i++){
			cout << v[i]<<" ";
		}cout <<"}"<<endl;
	}


int main(){
	
	int n;
	cout << "Enter the size of array:";
	cin >> n;
	vector<int> v(n);
	for(int i=0;i<=n-1;i++){
		cout << "\n Enter the element "<<i+1<<". =" ;
		cin >> v[i];
	}cout << endl;
	int x;
	cout << "Enter the value to find index position = "<<endl;
	cin >>x;
	int idx = -1;
	//Forward Looping 
	// for(int i=0;i<v.size();i++){
	//	if(v[i]==x){
	//		idx = i;
	//	}
//	}
//Backword Looping
for(int i=v.size()-1;i>=0;i--){
	if(v[i]==x){
		idx = i;
		break;
	}
}
	cout <<"\n Index Position is = "<<idx<<endl;
	display(v);
	return 0;
}
