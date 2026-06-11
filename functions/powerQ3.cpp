#include <iostream>

using namespace std; 

int power(double, int = 2);

int main() {
	double n, output;
	int p;
	char ch;
	cout << "Enter value of n: ";
	cin >> n;
	cout << "Do you want to power the number? y/n";
	cin.ignore();
	cin.get(ch);
	if(ch == 'y' || ch == 'Y'){
		cout << "Enter value of p: ";
		cin >> p;
		output = power(n, p);
		cout << "The power of " << n << " raised by " << p << " is " << output;
	} else{
		output = power(n);
		cout << "The power of " << n << " raised by " << p << " is " << output;
	}
}

int power(double n, int p) {
	double result = 1.0;
	for (int i = 1; i <= p; i++){
		result *= n;
	}
	return result;
}



