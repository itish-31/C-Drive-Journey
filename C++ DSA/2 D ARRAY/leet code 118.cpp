// Given an m x n matrix, return all elements of the matrix in spiral order.
#include <iostream>
#include <vector>
#include <cstdlib> // For system() command
using namespace std;

int main() {
    system("start \"\" \"C:\\Users\\HP\\OneDrive\\CODES\\C++ DSA\\2 D ARRAY\\LEET CODE 118 pic.png\"");
    int m = 5; // rows
    vector<vector<int> > v;
    
    // Initialize vectors with correct sizes
    for(int i = 0; i < m; i++) {
        vector<int> a(i+1); // Each row should have i+1 elements
        v.push_back(a);
    }
    
    // Generate Pascal's Triangle
    for(int i = 0; i < m; i++) {  // Fixed: missing '<' in i<5
        for(int j = 0; j <= i; j++) {
            if(j == 0 || j == i) {  // Fixed: changed && to || and added braces
                v[i][j] = 1;
            } else {
                v[i][j] = v[i-1][j] + v[i-1][j-1];  // Fixed: moved inside else
            }
        }
    }
    
    // Print the triangle
    for(int i = 0; i < m; i++) {
        for(int j = 0; j <= i; j++) {
            cout << v[i][j] << " ";
        }
        cout << endl;  // Added newline for better formatting
    }
    
    return 0;
}
