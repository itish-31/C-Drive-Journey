#include <iostream>
using namespace std;
int main(){
// Addition by Pointer
/*int x,y;
int*p1 = &x;
int*p2 = &y;
cout << "Enter the first number:"<<endl;
cin >> *p1;
cout << "Enter the second number:"<<endl;
cin >> *p2;
cout << "Sum of Two numbers =" <<(*p1 + *p2)<<endl;
}*/


// Addition by Variable
int x,y;
int*p1 = &x;
int*p2 = &y;
cout << "Enter the first number:"<<endl;
cin >> *p1;
cout << "Enter the second number:"<<endl;
cin >> *p2;
cout << "Sum of Two numbers =" <<(x + y)<<endl;
}

