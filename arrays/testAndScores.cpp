#include <iostream>
#include <string>
using namespace std;

const int numStudents = 5;
const int numTests = 4;

// Function to calculate letter grade based on average
char calculateGrade(double avg) {
    if (avg >= 90) return 'A';
    else if (avg >= 80) return 'B';
    else if (avg >= 70) return 'C';
    else if (avg >= 60) return 'D';
    else return 'F';
}

int main() {
    string names[numStudents];
    double scores[numStudents][numTests];
    char grades[numStudents];

    // Input names and scores
    for (int i = 0; i < numStudents; i++) {
        cout << "Enter name for student " << (i + 1) << ": ";
        getline(cin, names[i]);

        for (int j = 0; j < numTests; j++) {
            double score;
            do {
                cout << "Enter score " << (j + 1) << " for " << names[i] << " (0-100): ";
                cin >> score;
                if (score < 0 || score > 100) {
                    cout << "Invalid input. Score must be between 0 and 100.\n";
                }
            } while (score < 0 || score > 100);
            scores[i][j] = score;
        }
        cin.ignore(); // clear input buffer
        cout << "-------------------------\n";
    }

    // Calculate averages and assign grades
    for (int i = 0; i < numStudents; i++) {
        double sum = 0;
        for (int j = 0; j < numTests; j++) {
            sum += scores[i][j];
        }
        double avg = sum / numTests;
        grades[i] = calculateGrade(avg);
    }

    // Output
    cout << "\n===== Student Report =====\n";
    for (int i = 0; i < numStudents; i++) {
        double sum = 0;
        cout << "Name: " << names[i] << "\nScores: ";
        for (int j = 0; j < numTests; j++) {
            cout << scores[i][j] << " ";
            sum += scores[i][j];
        }
        double avg = sum / numTests;
        cout << "\nAverage: " << avg;
        cout << "\nGrade: " << grades[i] << "\n-------------------------\n";
    }

    return 0;
}

