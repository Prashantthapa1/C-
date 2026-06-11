#include <iostream>

using namespace std;

int poweOfn(int, int);

int main() {
	
	int num; 
	int power;
	cout << "Please enter a number to find its power." << endl;
	cin >> num;
	cin.ignore();
	
	cout << "Please enter a number to raise as a power number." << endl;
	cin >> power;
	cin.ignore();
	
	cout << "The power of the number " << poweOfn(num, power) << endl; 
}

int poweOfn(int num, int power){
	if (power == 0) return 1;
	if (num > 0 && power > 0){
		return num * poweOfn(num, --power);
	}
}




