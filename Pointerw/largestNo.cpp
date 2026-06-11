#include <iostream>

using namespace std;
const int size = 5;

int displayLargest(int* ptr);

int main() {
	int num[size];
	int* ptr = num;
	
	cout << "Enter 5 numbers: " << endl;
	for(int i = 0; i < size; i++){
		cin >> *(ptr + i );
	}
	
	cout << "The numbers you provided is: "; 
	for(int i = 0; i < size; i++) {
		cout << *(ptr + i) << " ";
	}
	cout << endl;
	
	cout << "The largest among these numbers is, " << displayLargest(ptr);
	
	return 0;
}

int displayLargest(int* ptr){
	int max = *ptr;
	for(int i = 1; i < size; i++) {
		if(*(ptr + i) > max){
			max = *(ptr + i);
		}
	}
	return max;
}



