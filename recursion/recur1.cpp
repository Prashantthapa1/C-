#include <iostream>

using namespace std;

void displayMsg(int);

int main() {
	int n = 5;
	displayMsg(n);
	
	return 0;
}

void displayMsg(int n){
	if(n > 0){
		cout << n << "No Parking! \n";
		displayMsg(--n);
	}
}
