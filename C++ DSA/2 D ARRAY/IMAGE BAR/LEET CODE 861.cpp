#include <iostream>
#include <vector>
using namespace std;

class Solution {
public: 
    int matrixScore(vector<vector<int> >& grid) {
        int n = grid.size(); // rows
        int m = grid[0].size(); //column
        for(int i=0;i<n;i++) {
            if(grid[i][0]==0) { // Then only flip Priority is 1
                for(int j=0;j<m;j++) {
                    if(grid[i][j]==0) {
                        grid[i][j] = 1;
                    } else {
                        grid[i][j] = 0;
                    }
                }
            }
        }
        
        // For the column where noz>noo
        for(int j=0;j<m;j++) {
            int noz = 0;
            for(int i=0;i<n;i++) {
                if(grid[i][j]==0) {
                    noz++;
                } 
            }
            if(noz>n-noz) {
                for(int i=0;i<n;i++) {
                    if(grid[i][j]==0) {
                        grid[i][j] = 1;
                    } else {
                        grid[i][j] = 0;
                    }
                }
            }
        }
        
        int sum = 0;
        for(int i=0;i<n;i++) {
            int x=1;
            for(int j=m-1;j>=0;j--) {
                sum += grid[i][j]*x;
                x *= 2;
            }
        }
        return sum;
    }
};

int main() {
    // Example
    int rows, cols;
    cout << "Enter number of rows: ";
    cin >> rows;
    cout << "Enter number of columns: ";
    cin >> cols;
    
    vector<vector<int> > grid(rows, vector<int>(cols));
    
    for(int i = 0; i < rows; i++) {
        for(int j = 0; j < cols; j++) {
            cout << "Enter element [" << i << "][" << j << "]: ";
            cin >> grid[i][j];
        }
    }
    
    // Print the matrix
    cout << "\nMatrix entered:\n";
    for(int i = 0; i < rows; i++) {
        cout << "{ ";
        for(int j = 0; j < cols; j++) {
            cout << grid[i][j] << " ";
        }
        cout << "}\n";
    }
    
    Solution aa;
    cout << "\nMatrix score: " << aa.matrixScore(grid) << endl;
    
    return 0;
}
