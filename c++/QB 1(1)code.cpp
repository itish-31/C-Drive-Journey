/* Write a C++ program to print your
a. Roll_num
b. name
take the input from the user.. */

#include<iostream>
using namespace std;
int main(){
string name;
int roll;
cout<<"\nEnter Your Name: ";
getline(cin,name);
cout<<"\nEnter Your Roll no: ";
cin>>roll;
cout<<"\nDisplay Of Data:\n\t";
cout<<"\tName Of Student:  " <<name<<endl;
cout<<"\t\tRoll No:  "<<roll<<endl;
return 0;
}

