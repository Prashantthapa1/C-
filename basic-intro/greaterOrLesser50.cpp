#include <iostream>

using namespace std;

int main() {
	int size = 10;
	int arr[size];
	int lesserValues = 0, higherValues = 0, equalValue = 0;
	int avgSumOfhigher = 0, avgSumOfLower = 0;
	
	cout << "Please enter 10 numbers." << endl;
	cout << "Numbers: ";
	for (int i = 0; i < size; i++){
		cin >> arr[i];
	}
	cin.ignore();
	
	//greater and lesser than 50
	for (int i = 0; i < size; i++){
		if(arr[i] == 50){
			equalValue++;
		} else if(arr[i] > 50) {
			avgSumOfhigher += arr[i];
			higherValues++;
		} else if(arr[i] < 50) {
			avgSumOfLower += arr[i];
			lesserValues++;
		}
	}
	
	cout << "The total number of input whose value is greater than 50 is: " << higherValues << endl;
	cout << "The total number of input whose value is lesser than 50 is: " << lesserValues << endl;
	cout << "The total number of input whose value is equal than 50 is: " << equalValue << endl;
	
	cout << "The average of inputs whose value is greater than 50 is " <<avgSumOfhigher  << endl;
	cout << "The average of inputs whose value is lesser than 50 is " << avgSumOfLower << endl;
	
	return 0;
}









