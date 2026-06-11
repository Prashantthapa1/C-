#include <iostream>
using namespace std;

// Function to sort array using selection sort
void sortScores(int* scores, int size) {
    for (int i = 0; i < size - 1; i++) {
        int minIndex = i;
        for (int j = i + 1; j < size; j++) {
            if (*(scores + j) < *(scores + minIndex)) {
                minIndex = j;
            }
        }
        // Swap
        int temp = *(scores + i);
        *(scores + i) = *(scores + minIndex);
        *(scores + minIndex) = temp;
    }
}

// Function to calculate average
double calculateAverage(int* scores, int size) {
    if (size == 0) return 0.0;
    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum += *(scores + i);
    }
    return static_cast<double>(sum) / size;
}

int main() {
    int numScores;
    cout << "Enter the number of test scores: ";
    cin >> numScores;

    // Input validation
    if (numScores <= 0) {
        cout << "Invalid number of scores.\n";
        return 1;
    }

    // Dynamically allocate memory
    int* scores = new int[numScores];

    // Get scores from user
    for (int i = 0; i < numScores; i++) {
        cout << "Enter score #" << (i + 1) << ": ";
        cin >> *(scores + i);
    }

    // Sort the scores
    sortScores(scores, numScores);

    // Calculate the average
    double average = calculateAverage(scores, numScores);

    // Display results
    cout << "\n--- Sorted Scores ---\n";
    for (int i = 0; i < numScores; i++) {
        cout << "Score " << (i + 1) << ": " << *(scores + i) << endl;
    }

    cout << "\nAverage score: " << average << endl;

    // Free memory
    delete[] scores;

    return 0;
}

