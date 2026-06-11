#include <iostream>
using namespace std;

int* removeNum(int*, int, int, int&);

int main() {
    int size, num;

    cout << "Enter size of an array: ";
    cin >> size;

    int* ptr = new int[size];

    cout << "Enter " << size << " integers" << endl;
    for (int i = 0; i < size; i++) {
        cin >> *(ptr + i);
    }

    cout << "Please enter a number you want to delete: ";
    cin >> num;

    int newSize;
    int* afterRemoval = removeNum(ptr, size, num, newSize);

    cout << "The final numbers are: ";
    for (int i = 0; i < newSize; i++) {
        cout << *(afterRemoval + i) << " ";
    }
    cout << endl;

    delete[] ptr;
    delete[] afterRemoval;
    return 0;
}

int* removeNum(int* ptr, int size, int num, int& newSize) {
    int count = 0;
    bool found = false;

    for (int i = 0; i < size; i++) {
        if (*(ptr + i) == num) {
            found = true;
        } else {
            count++;
        }
    }

    newSize = count;

    int* tempPtr = new int[count]; // ? Declare outside if block

    if (found) {
        int index = 0;
        for (int i = 0; i < size; i++) {
            if (*(ptr + i) != num) {
                *(tempPtr + index) = *(ptr + i);
                index++;
            }
        }
    } else {
        cout << num << " is not found." << endl;
        // Copy original array
        for (int i = 0; i < size; i++) {
            *(tempPtr + i) = *(ptr + i);
        }
        newSize = size;  // keep original size
    }

    return tempPtr;
}

