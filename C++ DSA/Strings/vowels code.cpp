// Input the string of length n 
//and count all the vowels in the given string.
// Using s.length(); of the string
#include <iostream>
#include <string>
using namespace std;
int main(){
	string s;
	cout << "Enter the string: ";
   getline(cin,s);
cout << "Characters: ";
 	for(int i=0;i<s.length();i++){
 		cout << s[i]<<" ";
	 }cout <<endl;
	 int count  = 0;
	 for(int i = 0;i<s.length();i++){

	    if(s[i] == 'a' || s[i] == 'e' || s[i] == 'i' || 
           s[i] == 'o' || s[i] == 'u' ||
           s[i] == 'A' || s[i] == 'E' || s[i] == 'I' || 
           s[i] == 'O' || s[i] == 'U') {
            count++;
}


}cout << "Total Vowels: "<<count<<endl;
}
