#include <iostream>
using namespace std;

int main() {
	int n;
	cout << "\n Enter the number of rows: ";
	cin >> n;

	int m;
	cout << "\n Enter the number of columns: ";
	cin >> m;

	// Check for square matrix
	if(n != m) {
		cout << "\n90-degree rotation only works on square matrix (n == m).\n";
		return 0;
	}

	int a[n][n];

	// Input
	for(int i = 0; i < n; i++) {
		for(int j = 0; j < n; j++) {
			cout << "\n Enter the elements [" << i + 1 << "][" << j + 1 << "] = ";
			cin >> a[i][j];
		}
	}
	cout << "\nOriginal Matrix (" << n << "x" << n << "):\n";
	for(int i = 0; i < n; i++) {
		for(int j = 0; j < n; j++) {
			cout << a[i][j] << " ";
		}
		cout << endl;
	}

	// Step 1: Transpose
	for(int i = 0; i < n; i++) {
		for(int j = i + 1; j < n; j++) {
			int temp = a[i][j];
			a[i][j] = a[j][i];
			a[j][i] = temp;
		}
	}

	// Step 2: Reverse each row
	for(int i = 0; i < n; i++) {
		int start = 0, end = n - 1;
		while(start < end) {
			int temp = a[i][start];
			a[i][start] = a[i][end];
			a[i][end] = temp;
			start++;
			end--;
		}
	}

	// Output rotated matrix
	cout << "\nMatrix After 90-degree Rotation:\n";
	for(int i = 0; i < n; i++) {
		for(int j = 0; j < n; j++) {
			cout << a[i][j] << " ";
		}
		cout << endl;
	}

	return 0;
}

