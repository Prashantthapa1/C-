#include <iostream>
using namespace std;

double poundsToKg(double);

int main(){
	cout << "This program converts pouund to kg." << endl;
	double pounds = 3.4;
	cout << "The conversion of " << pounds << " pounds in kg is, " << poundsToKg(pounds) << endl;
}

inline double poundsToKg(double pounds){
	return 0.453592 * pounds;
} 


