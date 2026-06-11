#include <iostream>
#include <cctype>  // for tolower and isalpha
#include <cstring> // for strlen

using namespace std;

// Function declarations
int countVowels(const char *str);
int countConsonants(const char *str);

int main() {
    const int SIZE = 300;
    char str[SIZE];

    cout << "Enter a string: ";
    cin.getline(str, SIZE);

    char choice;

    do {
        cout << "\nMenu:\n";
        cout << "A) Count the number of vowels in the string\n";
        cout << "B) Count the number of consonants in the string\n";
        cout << "C) Count both vowels and consonants in the string\n";
        cout << "D) Enter another string\n";
        cout << "E) Exit the program\n";
        cout << "Enter your choice: ";
        cin >> choice;
        cin.ignore();  // clear newline character from input buffer

        switch (toupper(choice)) {
            case 'A':
                cout << "Number of vowels: " << countVowels(str) << endl;
                break;
            case 'B':
                cout << "Number of consonants: " << countConsonants(str) << endl;
                break;
            case 'C':
                cout << "Vowels: " << countVowels(str) << endl;
                cout << "Consonants: " << countConsonants(str) << endl;
                break;
            case 'D':
                cout << "Enter a new string: ";
                cin.getline(str, SIZE);
                break;
            case 'E':
                cout << "Exiting the program..." << endl;
                break;
            default:
                cout << "Invalid choice. Please select A–E." << endl;
        }

    } while (toupper(choice) != 'E');

    return 0;
}

// Function to count vowels in a C-string
int countVowels(const char *str) {
    int count = 0;
    while (*str != '\0') {
        char ch = tolower(*str);
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
            count++;
        }
        str++;
    }
    return count;
}

// Function to count consonants in a C-string
int countConsonants(const char *str) {
    int count = 0;
    while (*str != '\0') {
        char ch = tolower(*str);
        if (isalpha(ch) && !(ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')) {
            count++;
        }
        str++;
    }
    return count;
}

