// vector is Dynamic Array
// Basic of Vector
#include <vector>
#include  <iostream>
using namespace std;
int main(){
vector<int> v; // No need to mention the size.
// Inserting / Input do not use[]
v.push_back(6);
cout << v.size()<<endl;
v.push_back(1);
cout << v.size()<<endl;
v.push_back(6);
cout << v.size()<<endl;
v.push_back(5);
cout << v.size()<<endl;
v.push_back(3);
cout << v.size()<<endl; // size of Vector
// if you want to update / access
v[0] = 31;
v[1] = 12;
v[2] = 26;
v[3] = 24;
v[4] = 46;
cout <<"{ ";
cout <<v[0]<<" ";
cout <<v[1]<<" ";
cout <<v[2]<<" ";
cout <<v[3]<<" ";
cout <<v[4]<<" ";
cout <<"}";
return 0;
}
