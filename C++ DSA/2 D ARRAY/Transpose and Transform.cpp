#include <iostream>
using namespace std;

int main() {
    int n, m;
    cout << "\nEnter the number of rows = ";
    cin >> n;
    cout << "\nEnter the number of columns = ";
    cin >> m;

    int arr[n][m];

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cout << "\nEnter element [" << i + 1 << "][" << j + 1 << "] = ";
            cin >> arr[i][j];
        }1
    }

    cout << "\nOriginal Matrix:\n";
    for (int i = 0; i < n; i++) {
        cout << "{ ";
        for (int j = 0; j < m; j++) {
            cout << arr[i][j] << " ";
        }
        cout << "}\n";
    }

    // Transpose only if matrix is square
    if (n == m) {
        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) {
                int temp = arr[i][j];
                arr[i][j] = arr[j][i];
                arr[j][i] = temp;
            }
        }

        cout << "\nTransposed Matrix:\n";
        for (int i = 0; i < n; i++) {
            cout << "{ ";
            for (int j = 0; j < m; j++) {
                cout << arr[i][j] << " ";
            }
            cout << "}\n";
        }
    } else {
        cout << "\nTranspose using swapping only works for square matrices!\n";
    }

    return 0;
}

