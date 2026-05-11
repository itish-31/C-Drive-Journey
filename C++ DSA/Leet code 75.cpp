// Sort Colours  Leetcode 75
//{ 2,0,2,1,1,0}
#include <iostream>
#include <vector>
using namespace std;
class solution{
	public: 
	void sortcolours(vector<int>&nums){
		int n = nums.size();
		int number_zeros = 0;
		int number_ones = 0;
		int number_twos = 0;
		for(int i=0;i<n;i++){
			if(nums[i]==0){
				number_zeros++;
				}else if(nums[i]==1){
					number_ones++;
				}else{
					number_twos++;
				}
			}
		//Filling elements
		for(int i=0;i<n;i++){
			if(i<number_zeros){
				nums[i] = 0;
			}else if(i<(number_zeros+number_ones)){
				nums[i] = 1;
				}else{
					nums[i] = 2;
				}
		}
		
}
};
int main(){
	vector<int> nums;
	nums.push_back(2);
	nums.push_back(0);
	nums.push_back(2);
	nums.push_back(1);
	nums.push_back(1);
	nums.push_back(0);
	cout << "\n Array Formed ="<<"{ "; 
	for(int i=0;i<nums.size();i++){
		cout << nums[i]<<" ";
		
	}cout << "}"<<endl;
	
	solution aa;
	aa.sortcolours(nums);
	cout << "\n After Sorting."<<endl;
	
	
		cout << "\n Array Formed ="<<"{ "; 
	for(int i=0;i<nums.size();i++){
		cout << nums[i]<<" ";
		
	}cout << "}"<<endl;
	cout << "\n 0 as :"<<"RED"<<endl;
	cout << "\n 1 as :"<<"WHITE"<<endl;
	cout << "\n 2 as :"<<"BLUE"<<endl;
	return 0;
} 

