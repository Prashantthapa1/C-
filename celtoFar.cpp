#include <iostream>
using namespace std;

int main() {
	double cel;
	cout << "Enter celsius value to convert to Farenheit: " << endl,
	cin >> cel; 
	
	double far = (9/5.0) * cel + 32;
	cout << "The celsius --> " <<cel << " and its fahrenheit is: " << far;
	
	return 0;
}
