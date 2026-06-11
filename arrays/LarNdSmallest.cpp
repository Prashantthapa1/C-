#include <iostream>
#include <climits>
using namespace std;

int displayLargest(int arr[], int size);
int displaySmallest(int arr[], int size);

int main() {
	int arr[10];
	cout << "Enter 10 numbers: ";
	for (int i = 0; i < 10; i++){
		cin >> arr[i];
	}
	
	cout << "Your numbers: \n";
	for(int i = 0; i<10; i++){
		cout << arr[i] << " ";
	}
	
	cout << endl;
	
	cout << "From your numbers: " << ". \nThe max number is " 
	<< displayLargest(arr, 10) << " and minimum number is "
	<< displaySmallest(arr, 10) << "." << endl;
	
	return 0;
}

int displayLargest(int arr[], int size) {
	int max = INT_MIN;
	for(int i = 0; i < size; i++){
		if(arr[i] > max ) max = arr[i];
	}
	return max;
}

int displaySmallest(int arr[], int size){
	int min = INT_MAX;
	for (int i = 0; i < size; i++){
		if (arr[i] < min){
			min = arr[i];
		}
	}
	return min;
}





