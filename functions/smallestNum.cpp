#include <iostream>

using namespace std;

int min(int, int);
int min(int, int, int);

int main() {
	int a, b, c;
	cout << "Enter value of a: ";
	cin >> a;
	cout << "Enter value of b: ";
	cin >> b;
	cout << "Enter value of c: ";
	cin >> c;
	cout << "The smallest one is " << min(a, b, c);
}

int min(int a, int b){
	if(a > b){
		return b;
	} else{
		 return a;
	}
	return 0;
}

int min(int a, int b, int c){
	return (min(a, min(b, c)));
}

