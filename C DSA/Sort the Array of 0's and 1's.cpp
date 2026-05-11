// Sort the array of 0's and 1's
// 1 1 0 0 1 1 0
#include <iostream>
#include <vector>
using namespace std;

void Sort(vector<int>&v){
	int i = 0;
	int n = v.size();
	int j = n-1;
	while(i<j){
	while(i<j && v[i]==0){
		i++;
	}while(i<j && v[j]==1){
		j--;
	} 
		if(i<j){
			v[i] = 0;
			v[j] = 1;
			i++;
			j--;
		}
	}
}


int main(){
	vector<int> v;
v.push_back(1);
v.push_back(1);	
v.push_back(1);
v.push_back(0);	
v.push_back(0);
v.push_back(1);	
v.push_back(1);
v.push_back(0);	
cout <<"\n Array Formed"<<"{ ";
for(int i=0;i<v.size();i++){
	cout << v[i]<<" ";
}	cout <<"}"<<endl;
Sort(v);
cout << "\n After Sorting: "<<endl;
cout <<"\n Array Formed"<<"{ ";
for(int i=0;i<v.size();i++){
	cout << v[i]<<" ";
}	cout <<"}"<<endl;
return 0;

}
