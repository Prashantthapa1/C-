#include <iostream>

using namespace std; 

void zeroSmaller(int &, int &); // call by reference, used for sharing meory location. 

int main() {
	int n1, n2;
	cout << "Enter value of n1 and n2 respectively: ";
	cin >> n1 >> n2;
	cout << "Before change (" << n1 << ", " << n2 << ")" << endl;
	zeroSmaller(n1, n2);
}

void zeroSmaller(int &n1, int &n2){
	(n1 < n2) ? n1 = 0 : n2 = 0;
}
