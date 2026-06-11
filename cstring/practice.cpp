#include <iostream>
using namespace std;
int main() {
    char c = 'A';
    char* ptr = &c; // ptr holds address of c
    cout << "Address: " << ptr << endl; // Prints memory address
    cout << "Value: " << *ptr << endl; // Prints 'A' via dereferencing
    *ptr = 'B'; // Changes c to 'B'
    cout << "New value of c: " << c << endl; // Prints 'B'
    return 0;
}
