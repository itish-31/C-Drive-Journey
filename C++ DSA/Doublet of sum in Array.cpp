#include <iostream>
#include <vector>
using namespace std;

void print( const vector<int>&v){
	cout << "\n Array Formed: "<<"{ ";
	for(int i=0;i<v.size();i++){
		cout << v[i]<<" ";
	}cout << "}";
}
int main(){

	int n;
	cout << "\n Enter the size of Array:";
	cin >> n;
	vector<int> v(n);
	for(int i=0;i<v.size();i++){
		cout << "\n Enter the element "<<i+1<<".";
		cin >> v[i];
		
		
	}cout<<endl;
	
	int x;
	cout << "Enter target=";
	cin >> x;
	cout << "\n Doublets Pair are: "<<endl;
	for(int i=0;i<=v.size()-2;i++){
		for(int j=i+1;j<=v.size()-1;j++){
			if(v[i]+v[j]==x){
				cout <<"("<<i<<","<<j<<")"<<endl;
			}
		}
	}cout<<endl;
	print(v);
	return 0;
}
/* 
 Enter the size of Array:8

 Enter the element 1.1

 Enter the element 2.3

 Enter the element 3.2

 Enter the element 4.4

 Enter the element 5.3

 Enter the element 6.4

 Enter the element 7.1

 Enter the element 8.6

Enter target=7

 Doublets Pair are:
(0,7)
(1,3)
(1,5)
(3,4)
(4,5)
(6,7)


 Array Formed: { 1 3 2 4 3 4 1 6 }*/
