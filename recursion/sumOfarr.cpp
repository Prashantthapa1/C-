#include <iostream>

using namespace std;

int sumOfarr(int[], int);

int main() {
	const int size = 5;
	int arr[size]; 
	cout << "Please enter 5 numbers to insert in array." << endl;
	for (int i = 0; i < size; i++){
		cin >> arr[i];
	}
	cin.ignore();
	
	cout << "The sum of the numbers " << sumOfarr(arr, size) << endl; 
}

int sumOfarr(int arr[], int size){
	if(size == 1) return arr[0];
	else {
		return (arr[size - 1] + sumOfarr(arr, size - 1));
	}
}




