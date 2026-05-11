#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
void display(const vector<int>&a){
    cout << "\n Array Formed "<<"{ ";
    for(int i=0;i<a.size();i++){
        cout << a[i]<< " ";
    }cout << "}"<<endl;
}
    void reversePart(int i;int j,vector<int>&v){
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
        cout << "Enter the size of Array:"<<endl;
        cin >> n;
        vector<int> v(n);
        for(int i=0;i<v.size();i++){
            cout << "Enter the element "<<i+1<<"."<<endl;
            cin >> v[i];
        }
        display(v);
        
        int i = 0;
        int j = v.size()-1;
         //while(i<=j){
        	// Swap Function 
        /*	int temp = v[i];
        	v[i] = v[j];
        	v[j] = temp;
        	i++;
        	j--; */
       /* for(int i =0,j=v.size()-1;i<=j;i++,j--){
        	int temp = v[i];
        	v[i] = v[j];
        	v[j] = temp;
        	i++;
        	j--; */
	//	}
//	reverse(v.begin(),v.end());
reversePart(0,4,v)
		 cout <<" \n  After Reverse."<<endl; 
		display(v);
}

