#include <iostream>
#include <string>
using namespace std;

template <class T>
T minimum(T num1, T num2){
	return ((num1 < num2) ? num1 : num2 );
}

template <class T>
T maximum(T num1, T num2){
	return ((num1 > num2) ? num1 : num2 );
}

int main() {
	
	int num1, num2;
	
	cout << "Enter value for 1st number" << endl;
	cin >> num1;
	
	cout << "Enter value for 2nd number" << endl;
	cin >> num2;
	cin.ignore();
	
	cout << "The minimum between " << num1 << " and " << num2 << " is " << minimum(num1, num2) << endl;
	
	cout << "The maximum between " << num1 << " and " << num2 << " is " << maximum(num1, num2) << endl;
	
	double num3, num4;
	cout << "Enter value for 1st number" << endl;
	cin >> num3;
	
	cout << "Enter value for 2nd number" << endl;
	cin >> num4;
	
	cout << "The minimum between " << num3 << " and " << num4 << " is " << minimum(num3, num4) << endl;
	
	cout << "The maximum between " << num3 << " and " << num4 << " is " << maximum(num3, num4) << endl;
	
	
	string str1, str2;
	cout << "Enter value for 1st string" << endl;
	getline(cin, str1);
	
	cout << "Enter value for 2nd string" << endl;
	getline(cin, str2);
	
	cout << "The minimum between " << str1 << " and " << str2 << " is " << minimum(str1, str2) << endl;
	
	cout << "The maximum between " << str1 << " and " << str2 << " is " << maximum(str1, str2) << endl;
	
	return 0;
}


