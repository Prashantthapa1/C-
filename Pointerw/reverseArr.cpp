#include <iostream>
using namespace std;

int* reverseArr(int* ptr, int size);

int main() { 
	int arr[5] = {10, 20, 30, 40, 50};
	
	int* reversedArr = reverseArr(arr, 5);
	
	cout << "The reverse order of the given numbers is " << endl;
	for(int i = 0; i < 5; i++){
		cout << *(reversedArr + i) << " ";
	}
	cout << endl;
	
	return 0;
}

int* reverseArr(int *ptr, int size){
	int i = 0, j = size - 1;
	
	while(i < j){
		int temp = *(ptr + i);
		*(ptr + i) = *(ptr + j);
		*(ptr + j) = temp;
		
		i++;
		j--;
	}
	return ptr;
}







