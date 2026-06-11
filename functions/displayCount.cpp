#include <iostream>
using namespace std;

void displayCallCount();

int main() {
    for (int i = 0; i < 10; i++) {
        displayCallCount();
    }
    return 0;
}

void displayCallCount() {
    static int count = 0; 
    count++; 
    cout << "I have been called " << count << " time" << (count == 1 ? "" : "s") << endl;
}
