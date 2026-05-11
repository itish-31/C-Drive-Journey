// Input a string of even length and reverse
// first half of the string.
#include <iostream>
#include <algorithm>
using namespace std;
int main(){
/*	string s = "abcdefgh";
	reverse(s.begin(),s.end()-4);
	cout << s;
*/
//       OR
string s;
cout << "\n Enter the string: ";
getline(cin,s);	
int n = s.length();
reverse(s.begin(),s.begin()+n/2);
cout << s<<endl;
}
