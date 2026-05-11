#include <iostream>
using namespace std;
void printA(int n) {
    for (int i = 0; i < n; i++) { // Outer loop for rows
        // Print leading spaces
        for (int j = 0; j < n - i - 1; j++) {
            cout << " ";
        }
        // Print stars
        for (int j = 0; j < 2 * i + 1; j++) {
            cout << "*";
        }
        cout << endl; // Move to the next line after each row
    }
}

void printB(int n){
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
        printA(n);
        printB(n);
    }return 0;
}

