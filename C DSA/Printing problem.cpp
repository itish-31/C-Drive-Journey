#include <iostream>
using namespace std;
void print(int n){
       for(int i=0; i<n; i++){
       for(int j=0;j<i;j++){ // space
           cout<<" ";
       }for(int j =0;j< 2*n-(2*i+1);j++){ //star
           cout<<"*";
       }for(int j=0;j<i;j++){ //space
           cout<<" ";
       }cout<<endl;
}
}
int main(){
    int t;
    cout << "Enter the test case"<<endl;
    cin>>t;
    for(int i=0;i<t;i++){
        int n;
        cout<< "Enter the value of n"<<endl;
        cin>>n;
        print(n);
    }return 0;
}

