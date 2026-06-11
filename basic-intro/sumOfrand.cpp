#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int sum(int, int);

int main(){
	char ans;
	int result;
	srand(time(0));
	int rand1 = rand() % 100;
	int rand2 = rand() % 150;
	
	cout << rand1 << " + " << rand2 << " = ?"<< endl;
	cout << "Do you want an answer 'y/n'? " << endl;
	cin.get(ans);
	cin.ignore();
	
	if(ans == 'y' || ans == 'Y'){
		cout << "Sum of " << rand1 << " and " << rand2 << " is " << sum(rand1, rand2);
	} else if(ans == 'n' || ans == 'N') {
		cout << "Please enter the answer. " << endl;
		cin >> result;
		cin.ignore();
		if(result == sum(rand1, rand2)) {
			cout << "Correct answer, Congrats man!" << endl;
		} else {
			cout << "Wrong answer, keep working hard. " << endl;
		}
	} else {
		cout << "please enter valid answer." << endl;
	}
}

int sum(int num1, int num2) {
	return num1 + num2;
}

















