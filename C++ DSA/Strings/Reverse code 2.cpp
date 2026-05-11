/* Input a string of length greater than 5
and reverse he substring from the position
2 to 5 using inbuilt functions
                             */
                             
#include <iostream>
#include <algorithm>
using namespace std;
int main(){
	string s = "Raghav";
	reverse(s.begin()+1,s.begin()+5);
	cout << s;
}
