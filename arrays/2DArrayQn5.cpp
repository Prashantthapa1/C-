#include <iostream>

using namespace std;

const int size = 3;

int getTotal(int[3][3]);
int getAverage(int[3][3]);
int getRowTotal(int[3][3], int);
int getColumnTotal(int[3][3], int);
int getHighestInRow(int[3][3], int);
int getLowestInRow(int[3][3], int);

int main() {
	int data[size][size];
	int rowOrCol;
	
	cout << "Please enter data: " << endl;
	for (int i = 0; i< size; i++){
		int values;
		
		for(int j = 0; j < size; j++){
			cout << "Enter value for row " << (i + 1) << " column " << (j + 1) << " : ";
			cin >> values;
			data[i][j] = values;
		}
	
		
		cin.ignore();
		cout << "-------------------------\n";
	}
	
	cout << "Please enter row or column number";
	cin >> rowOrCol;
	while (rowOrCol < 0 || rowOrCol >= size) {
	    cout << "Invalid input! Please enter a value between 0 and " << size - 1 << ": ";
	    cin >> rowOrCol;
	}
	
	cout << "-------------------------\n";
	
	cout << "The toal of all the values you provided is: " << getTotal(data) << endl;
	cout << "The average of all the values you provided is: " << getAverage(data) << endl;
	
	cout << "The total of all the values in row " << (rowOrCol + 1) << " is: " << getRowTotal(data, rowOrCol) << endl;
	cout << "The total sum of column " << (rowOrCol + 1) << " is: " << getColumnTotal(data, rowOrCol) << endl;
	cout << "The highest value in the row " << (rowOrCol + 1) << " is: " << getHighestInRow(data, rowOrCol) << endl;
	cout << "The lowest value in the row " << (rowOrCol + 1) << " is: " << getLowestInRow(data, rowOrCol) << endl;
	
}


int getTotal(int data[3][3]){
	int total = 0; 
	
	for(int i = 0; i < size; i++){
		for(int j = 0; j < size; j++){
			total += data[i][j];
		}
	}
	return total;
}

int getAverage(int data[3][3]){
	return getTotal(data) / (size * size);
}

int getRowTotal(int data[3][3], int row){
	int sumOfRow = 0;
	
	for(int j = 0; j < size; j++){
		sumOfRow += data[row][j];
	}
	return sumOfRow;
}

int getColumnTotal(int data[3][3], int col){
	int sumOfCol = 0;
	
	for(int i = 0; i < size; i++){
		sumOfCol += data[i][col];
	}
	return sumOfCol;
}

int getHighestInRow(int data[3][3], int row){
	int largest = data[row][0];
	
		for(int j = 1; j < size; j++){
			if(data[row][j] > largest){
				largest = data[row][j];
			}
		}
	return largest;
}

int getLowestInRow(int data[3][3], int row){
	int lowest = data[row][0];
	
	for(int j = 1; j < size; j++){
		if(data[row][j] < lowest){
			lowest = data[row][j];
		}
	}
	return lowest;
}
