// Different neighbours element
// like abbccdddeeff
#include <iostream>
#include <string>
using namespace std;
int main(){
	string s;
	cout << "Enter the string: ";
	getline(cin,s);
	int n = s.length();
	int count = 0;
	for(int i=0;i<n;i++){
		if(i==0){
			if(s[i]!=s[i+1]) count++;
				else if(s[i]!=s[i-1]) count++;
			else if(s[i]!=s[i+1] && s[i]!=s[i-1]) count++;
		
		}
	}cout << count;
}
