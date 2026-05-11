#include <iostream>
#include <vector>
using namespace std;
void display(const vector<int>&a){
	cout << "\n Array formed"<<"{ ";
	for(int i =0;i<a.size();i++){
		cout << a[i]<<" ";
	}cout <<"}"<<endl;
}
	void reversePart(int i,int j,vector<int>&v){
		while(i<=j){
			int temp = v[i];
			v[i] = v[j];
			v[j] = temp;
			i++;
			j--;
		}
	}



int main(){
	int n;
	cout << "\n Enter the size of Array = ";
	cin >> n;
	vector<int> v(n);
	for(int i=0;i<v.size();i++){
		cout << "\n Enter the element "<<i+1<<".";
		cin >> v[i];
	}cout <<endl;
	display(v);
	int i=0;
	int j = v.size()-1;
	reversePart(0,n-1,v);
		cout << "\n * After Reverse "<<endl;
		display(v);
		
// Rotating Array
int k;
cout << "\n Enter the value of K = ";
cin >> k;


int m = v.size();
if(k>m){
	k = k%m;

reversePart(0,m-k-1,v);
reversePart(m-k,m-1,v);
reversePart(0,m-1,v);
cout << "\n * Array After Rotating "<<endl;
	
}
display(v);
	
	return 0;
	
} /* 
 
 
 Enter the size of Array = 5

 Enter the element 1.10

 Enter the element 2.20

 Enter the element 3.30

 Enter the element 4.40

 Enter the element 5.50


 Array formed{ 10 20 30 40 50 }

 * After Reverse

 Array formed{ 50 40 30 20 10 }

 Enter the value of K = 8

 * Array After Rotating

 Array formed{ 30 20 10 50 40 }
 */
