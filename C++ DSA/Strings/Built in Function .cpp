#include <iostream>
#include <string>
#include <algorithm>
using namespace std;
int main(){
//	string str = "IM Billinoir";
//	cout << str.length(); // 12
 //string str  = "ITISH";
//str.push_back('A');
//str.push_back('A');
//str.pop_back();
//cout << str;
//return 0;
//}
// Usually + Operator add as append means aage lagana 
// but number can't be append
// append can be use in front also modify
 /*string s = "abc";
cout << s << endl;
s = s+"def";
s = "ALPHABETS: " + s;
cout << s<< endl;
}*/

// Reverse 
string s = "abcdef";
cout << s <<endl;

 // reverse(s.begin(),s.end());// Whenever using reverse add <algorithm>
// to reverse only some part
reverse(s.begin()+2,s.end()-1);

}



