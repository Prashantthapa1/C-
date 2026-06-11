#include <iostream>
using namespace std;

template <class T>
T absolute(T num){
	return ((num < 0) ? -num : num );
}

int main() {
	
	int num1;
	
	cout << "Enter value for 1st number" << endl;
	cin >> num1;

	cin.ignore();
	
	cout << "The absolute of " << num1 << " is " << absolute(num1) << endl;
	
	float num3;
	cout << "Enter value for 1st float number" << endl;
	cin >> num3;
	
	cout << "The absolute of" << num3 << " is " << absolute(num3) << endl;
	
	
	long str1;
	cout << "Enter value for 1st long number" << endl;
	cin >> str1;
		
	cout << "The absolute of " << str1 << " is " << absolute(str1) << endl;
	
	return 0;
}


