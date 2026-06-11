#include <iostream>
using namespace std;

int* allocateIntArray(int size) {
    if (size <= 0) return nullptr;
    int* arr = new int[size];
    return arr;
}

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    int* ptr = allocateIntArray(n);

    if (ptr) {
        // Fill using pointer arithmetic
        for (int i = 0; i < n; i++) {
            *(ptr + i) = (i + 1) * 10;
        }

        // Display using pointer arithmetic
        cout << "Values in the dynamically allocated array:\n";
        for (int i = 0; i < n; i++) {
            cout << "Element " << i << ": " << *(ptr + i) << endl;
        }

        delete[] ptr; // ? Proper cleanup
    } else {
        cout << "Memory allocation failed.\n";
    }

    return 0;
}

