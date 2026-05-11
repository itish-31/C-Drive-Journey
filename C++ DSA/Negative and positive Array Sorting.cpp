#include <iostream>
#include <vector>
using namespace std;
// Move all the positve element to begining and negative to last.
// 1 -2 3 4 -5 6 8
void Sort(vector<int>&v){
	int i = 0;
	int n = v.size();
	int j = v.size()-1;
	while(i<j){
		while(i<j && v[i]>=0){
			i++;
		}while(i<j && v[j]<0){
			j--;
		}if(i<j){
		int temp = v[i];
		v[i] = v[j];
		v[j] = temp;
			i++;
			j--;
		}
	}
}
int main(){
	vector<int> v;
	v.push_back(1);
	v.push_back(-2);
	v.push_back(3);
	v.push_back(4);
	v.push_back(-5);
	v.push_back(-6);
	v.push_back(8);
	cout << "\n Array Formed:"<<"{ ";
	for(int i=0;i<v.size();i++){
		cout << v[i]<<" ";
		
	}cout <<"}";
	
	Sort(v);
	cout << "\n After Sorting.";
		cout << "\n Array Formed:"<<"{ ";
	for(int i=0;i<v.size();i++){
		cout << v[i]<<" ";
		
	}cout <<"}";
	return 0;
	
}
