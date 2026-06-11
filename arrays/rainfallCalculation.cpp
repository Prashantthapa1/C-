#include <iostream>
using namespace std;

double totalRainfall(double arr[], int );
void takeInput(double arr[], int);
double averageRainfall(double arr[], int);
double highestRainfall(double arr[], int);
double lowestRainfall(double arr[], int );


int main() {
	double arr[12];
	takeInput(double arr, 12);
	cout << "From the given data, The total rainfall for the year is " << totalRainfall(arr, 12) << endl;
	cout << "The average rainfall is, " << averageRainfall(arr, 12) << endl;
	cout << "Highest rainfall in a month is: " << highestRainfall(arr, 12) << endl;
	cout << "Lowest rainfall in a month is: " << lowestRainfall(arr, 12) << endl;
	
	return 0;	
}

void takeInput(double arr[], int size) {
	cout << "Enter total rainfall for each of 12 months: " << endl;
	for (int i = 0; i < size; i++) {
		do{
			cin >> arr[i];
			if(arr[i] < 0){
				cout << "Rainfall cannot have negative value." << endl;
			}	
		} while(arr[i] < 0);
			
	}	
}

double totalRainfall(double arr[], int size){
	double rainfalTotal = 0;
	for(int i = 0; i < size; i++){
		rainfalTotal += arr[i];
	}
	return rainfalTotal;
}

double averageRainfall(double arr[], int size){
	return totalRainfall(arr, size) / size; 
}

double highestRainfall(double arr[], int size){
	double max = arr[0];
	for(int i = 0; i<size; i++){
		if(arr[i] > max) max = arr[i];
	}
	return max;
}

double lowestRainfall(double arr[], int size){
	double min = arr[0];
	for(int i = 0; i < size; i++){
		if(arr[i] < min) min = arr[i];
	}
	return min;
}






