// mOST occuring word 
#include <iostream>
#include <vector>
#include <string>
#include <sstream>
#include <algorithm>
using namespace std;
int main(){
	string str = "IM is  as like a supercalifragalicticexpeliadocious person and a Brightenstar as well.";
	stringstream aa(str);
	string temp;
	vector<string> v;
	// Read words
	while(aa>>temp){
	
	v.push_back(temp);
}
	
	cout << "\n Before Sorting.";
	// Vector Print
	for(int i=0;i<v.size();i++){
		cout << v[i]<<"\n";
		
	}

	sort(v.begin(),v.end());
		cout << "\n After sorting.";
	// Vector Print
	for(int i=0;i<v.size();i++){
		cout << v[i]<<"\n ";
		
	}cout <<endl;
	int max_count = 1;
	int count  = 1;
	for(int i=1;i<v.size();i++){
		if(v[i]==v[i-1]) count++;
		else count = 1;
		max_count = max(max_count,count);
	}
	count = 1;
	for(int i=1;i<v.size();i++){
		if(v[i]==v[i-1]) count++;
		else count =1;
		if(count ==max_count){
			cout << v[i]<<" "<<max_count<<endl;
		}
	}
}


