#include <iostream>
#include <vector>

using namespace std;
void display(const vector<int>&a){

cout << "Array formed ="<<"{ ";
for(int i =0;i<a.size();i++){
	cout << a[i]<<" ";
}cout <<"}";
}
// Function to sort 0s and 1s
void sort( vector<int>&b){
	int size = b.size();
	int num_of_ones = 0;
		int num_of_zeros = 0;
		for(int i=0;i<size;i++){
			if(b[i]==0){
				num_of_ones++;}else{
				
		 num_of_zeros++;
			}
		}
		for(int i=0;i<size;i++){
			if(i<num_of_zeros){
				b[i]= 0;
			}else{
				b[i] = 1;
			}
		}
}


int main(){
	int n;
	cout << "\n Enter the size of Array: ";
	cin >> n;
	vector<int> v(n);
	for(int i=0;i<v.size();i++){
		cout << "\n Enter the elements "<<i+1<<".";
		cin >> v[i];
		
	}cout <<endl;
	display(v);
	sort(v);
	cout << "\n After Sorting:\n";
	display(v);
	return 0;
}
