#include <iostream>
#include <vector>
#include <string>
using namespace std;
int main(){
	string s = "leetcode";
	vector<int> arr(26,0); // total 26 element with 0 filling
	for(int i = 0;i<s.length();i++){
		char ch = s[i];
		int ascli = (int)ch;
		arr[ascli-97]++;
		}
		int max = 0;
		for(int i = 0;i<26;i++){
			if(arr[i]>max)max = arr[i];
		}
			
		for(int i = 0;i<26;i++){
			if(arr[i]==max){
			int ascli = i+97;
			char ch = (char)ascli;
			cout << ch<<""<<max<<endl;
			}
		}
		
}
