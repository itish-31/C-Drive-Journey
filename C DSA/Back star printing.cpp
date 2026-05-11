#include <iostream>
using namespace std;

void print(int n) {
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

int main() {
    int t;
    cout << "Enter the number of test cases: ";
    cin >> t;
    for (int i = 0; i < t; i++) {
        int n;
        cout << "Enter the value of n: ";
        cin >> n;
        print(n);
    }
    return 0;
}

