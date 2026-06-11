#include <iostream>
#include <cmath>
using namespace std;

bool isSquare(int);

int main() {
    int number;
    
    do {
        cout << "Enter an integer between 1 and 20: ";
        cin >> number;
        if (number < 1 || number > 20) {
            cout << "Invalid input. Please enter a number between 1 and 20." << endl;
        }
    } while (number < 1 || number > 20);
    
    if (isSquare(number)) {
        cout << number << " is a perfect square." << endl;
    } else {
        cout << number << " is not a perfect square." << endl;
    }
    
    return 0;
}

bool isSquare(int num) {
    int sqrtNum = static_cast<int>(sqrt(num));
    return sqrtNum * sqrtNum == num;
}

