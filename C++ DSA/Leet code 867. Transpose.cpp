#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<vector<int>> transpose(vector<vector<int>>& matrix) {
        if(matrix.empty()) return {};
        
        int n = matrix.size();
        int m = matrix[0].size();
        
        vector<vector<int>> result(m, vector<int>(n));
        
        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {
                result[i][j] = matrix[j][i];
            }
        }
        return result;
    }
};

int main() {
    int n, m;
    cout << "Enter number of rows: ";
    cin >> n;
    cout << "Enter number of columns: ";
    cin >> m;
    
    // Using vector instead of C-style array for consistency
    vector<vector<int>> matrix(n, vector<int>(m));
    
    // Input matrix
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            cout << "Enter element [" << i+1 << "][" << j+1 << "]: ";
            cin >> matrix[i][j];
        }
    }
    
    // Display original
    cout << "\nOriginal Matrix (" << n << "x" << m << "):\n";
    for(auto& row : matrix) {
        for(int val : row) {
            cout << val << " ";
        }
        cout << endl;
    }
    
    // Transpose using Solution class
    Solution sol;
    vector<vector<int>> transposed = sol.transpose(matrix);
    
    // Display transposed
    cout << "\nTransposed Matrix (" << m << "x" << n << "):\n";
    for(auto& row : transposed) {
        for(int val : row) {
            cout << val << " ";
        }
        cout << endl;
    }
    
    return 0;
}
