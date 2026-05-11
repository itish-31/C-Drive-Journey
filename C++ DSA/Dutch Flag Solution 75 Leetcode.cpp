// Dutch method
// Using 3 pointer leetcode 75
#include <iostream>
#include <vector>
using namespace std;
class Solution{
	public:
		void Sortcolours(vector<int>&nums){
			int low = 0;
			int mid = 0;
			int high = nums.size()-1;
			while(mid<=high){
				if(nums[mid]==2){
					int swap1 = nums[mid];
					nums[mid] = nums[high];
					nums[high] = swap1;
					high--;
				}if(nums[mid]==0){
					int swap2 = nums[mid];
					nums[mid] = nums[low];
					nums[low]  = swap2;
					low++;
					mid++;
				}if(nums[mid]==1){
					mid++;
				}
			}
		}
};
using namespace std;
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
		
	}cout <<"}"<<endl;

Solution aa;
aa.Sortcolours(nums);	
cout <<"\n After Sorting."<<endl;
	cout << "\n Array Formed ="<<"{ ";
	for(int i=0;i<nums.size();i++){
		cout << nums[i]<<" ";
		
	}cout <<"}"<<endl;
	return 0;
	
	
	
}
