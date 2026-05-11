#include <iostream>
using namespace std;

// Pass by reference so original values are swapped
void swap(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}

int main() {
    int a, b;

    cout << "Enter the values of a and b:" << endl;
    cin >> a >> b;

    cout << "Values before Swapping: " << a << " and " << b << endl;

    swap(a, b);  // Call swap after input, and swap actually changes values now

    cout << "Values after Swapping: " << a << " and " << b << endl;

    return 0;
}

