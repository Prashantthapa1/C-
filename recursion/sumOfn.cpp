#include <iostream>

using namespace std;

int sumOfn(int);

int main() {
	
	int num; 
	cout << "Please enter a value to find the sum of its serios from 0-n" << endl;
	cin >> num;
	cin.ignore();
	
	cout << "The sum of the series is: " << sumOfn(num);
}

int sumOfn(int n){
	if(n == 0) return 0;
	if(n > 0){
		return n + sumOfn(n-1);
	}
}
