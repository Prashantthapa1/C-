#include<iostream>

using namespace std;

void reverseInt(int* , int);

int main() {
	int size = 5;
	int* ptr = new int[size];
	
	cout<< "Enter " << size << " integers. " << endl;
	for(int i = 0; i < size; i++){
		cin >> *(ptr + i);
	}
	
	cout << "The reverse of these integers is: " << endl;
	reverseInt(ptr, size);
	
	for(int i = 0; i < size; i++){
		cout << *(ptr + i) << " ";
	}
	cout << endl;
	
	delete[] ptr;
	return 0;
}


void reverseInt(int* ptr, int size) {
	int i = 0, j = size -1;
	while( i < j){
		int temp = *(ptr + i);
		*(ptr + i) = *(ptr + j);
		*(ptr + j) = temp;
		i++;
		j--;
	}
}


