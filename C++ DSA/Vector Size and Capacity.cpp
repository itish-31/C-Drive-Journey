#include <iostream>
#include <vector>
using namespace std;
int main(){
/*	vector<int> v; // Initialization of Vector
	v.push_back(31);
	v.push_back(12);
	v.push_back(26);
	v.push_back(4);
	v.push_back(6);
	v.push_back(6);
	cout << "# Array Formed"<<endl;
	cout << "{ "<< v[0] <<" "<<v[1]<<" "<<v[2]<<" "<<v[3]<<" "<<v[4]<<" "<<v[5]<<" }"<<endl;
	cout << " Size is = "<<v.size()<<" And ";
	cout << "Capacity is = "<<v.capacity()<<endl;
	
	// USe of POP 
	cout <<"\n# After Removing Element."<<endl;
	v.pop_back();
	v.pop_back();
	v.pop_back();
	cout << "{ ";
	for(int i=0;i<v.size();i++){
		cout << v[i] <<" ";
	}
	cout<<"}"<<endl;
	
		cout << "Size is = "<<v.size()<<" And ";
	cout << "Capacity is = "<<v.capacity()<<endl;
	return 0;
}
*/
vector<int> v(5,7);
cout << v.size()<<endl;
cout << v.capacity()<<endl;
cout <<v[0]<<" ";
cout <<v[2]<<" ";
cout <<v[3]<<" ";
cout <<v[4]<<" ";
}

