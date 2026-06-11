#include <iostream>

using namespace std;
const int size = 8;

int* copyEven(int*, int&);

int main() {
	int num[size];
	int evenNnum[size];
	int numOfEven = 0;
	int* ptr = num;
	
	cout << "Enter " << size << " numbers: " << endl;
	for(int i = 0; i < size; i++){
		cin >> *(ptr + i );
	}
	
	cout << "The numbers you provided is: "; 
	for(int i = 0; i < size; i++) {
		cout << *(ptr + i) << " ";
	}
	cout << endl;
	
	int* evenPtr = copyEven(ptr, numOfEven);
	
	cout << "Even numbers: "; 
	for(int i = 0; i < numOfEven; i++){
		cout << *(evenPtr + i) << " ";
	}
	cout << endl;
	cout << "Count of even numbers: " << numOfEven << endl;
	
	return 0;
}

int* copyEven(int* ptr, int& numOfEven){
	static int evenNum[size];
	numOfEven = 0; 
	
	for(int i = 0; i < size; i++){
		if (*(ptr + i) % 2 == 0) {
            numOfEven++;
        }
	}
	
	int index = 0;
	for(int i = 0; i < size; i++){
		if (*(ptr + i) % 2 == 0) {
			*(evenNum + index) = *(ptr + i);
            index++;
        }
	}
	return evenNum;
}






