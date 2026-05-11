#include <iostream>
using namespace std;

// Function to find the first and last digits of a number using pointers
void find(int n, int* ptr1, int* ptr2) {
    *ptr2 = n % 10; // Last digit

    // Handle single-digit numbers
    if (n < 10) {
        *ptr1 = n; // First digit is the number itself
    } else {
        while (n >= 10) {
            n /= 10;
        }
        *ptr1 = n; // First digit
    }
}

int main() {
    int n;
    cout << "Enter the value of n: ";
    cin >> n;

    int firstDigit, lastDigit;
    int* ptr1 = &firstDigit;
    int* ptr2 = &lastDigit;

    find(n, ptr1, ptr2);

    cout << "First digit: " << firstDigit << ", Last digit: " << lastDigit << endl;
    return 0;
}

