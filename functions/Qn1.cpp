#include <iostream>

using namespace std;

int getDistance(int, int);

int main() {
	int speed, time;
	cout << "Enter speed of the vehicle: ";
	cin >> speed;
	cout << "Enter time taken: ";
	cin >> time;
	int distance = getDistance(speed, time);
	cout << "The distance is : " << getDistance(speed, time);
}

int getDistance(int speed, int time){
	return speed * time;
}


