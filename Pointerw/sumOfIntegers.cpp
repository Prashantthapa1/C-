#include <iostream>
using namespace std;

int sumOfArr(int*, int);

int main() {
	int n;
	
	cout << "Please enter the numbers of digit you want to sum: ";
	cin >> n;
	cout << endl;
	
	int* ptr = new int[n];
	
	cout << "Enter " << n << " integers" << endl;
	for(int i = 0; i < n; i++){
		cin >> *(ptr + i);
	}
	
	cout << "The sum of the given numbers is " << sumOfArr(ptr, n) << endl;
	
	delete[] ptr;
	
	return 0;
}

int sumOfArr(int* ptr, int size){
	int sum = 0;
	for(int i = 0; i < size; i++){
		sum += *(ptr + i);
	}
	return sum;
}
