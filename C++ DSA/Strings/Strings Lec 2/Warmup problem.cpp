// string str = "abbcdeffg"
// return number of neigbouring character are different from each other
#include <iostream>
#include <string>
using namespace std;
int main(){
	string s;
	cout << "Enter the string:";
	getline(cin,s);
	int dif_count = 0;
	int sam_count = 0;
	int n = s.length();
	for(int i=0;i<n-1;i++){
		if(s[i]!=s[i+1]){
			dif_count++;
		}else{
			sam_count++;
		}

		
	
}		cout << "Number of different neighbouring pair:"<<dif_count<<endl;
        		cout << "Number of Similar neighbouring pair:"<<sam_count<<endl;
}
