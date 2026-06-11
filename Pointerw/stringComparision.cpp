#include <iostream>
using namespace std;

bool compareString(char* str1, char* str2);

int main() {
    char str1[100];
    char str2[100];
    
    cout << "Enter a first word: ";
    cin.getline(str1, 100);
    
    cout << endl;
    cout << "Enter another word: ";
    cin.getline(str2, 100);
    
    cout << endl;
    
    if (compareString(str1, str2)) {
        cout << "\"" << str1 << "\" vs \"" << str2 << "\" -> true" << endl;
    } else {
        cout << "\"" << str1 << "\" vs \"" << str2 << "\" -> false" << endl;
    }
    
    return 0;
}

bool compareString(char* str1, char* str2) {
    while (*str1 != '\0' && *str2 != '\0') {
        char ch1 = *str1;
        char ch2 = *str2;
        
        if (ch1 >= 'A' && ch1 <= 'Z') {
            ch1 += 32;
        }
        if (ch2 >= 'A' && ch2 <= 'Z') {
            ch2 += 32;
        }
        
        if (ch1 != ch2) {
            return false;
        }
        str1++;
        str2++;
    }
    
    return *str1 == '\0' && *str2 == '\0'; // Ensures return for all cases
}
