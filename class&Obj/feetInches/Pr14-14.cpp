// This program demonstrates the the FeetInches class's
// conversion functions.
#include <iostream>
#include "FeetInches.h"
using namespace std;

int main()
{

   FeetInches d1, d2;

   cout << "Enter a distance in feet and inches:\n";
   cin >> d1;

	cout << "Enter a distance in feet and inches:\n";
   cin >> d2;

	if(d1 <= d2){
		cout << "distance 1 is lesser than or equal to d2." << endl;
	} else if(d1 >= d2){
		cout << "distance 1 is greater than or equal to d2." << endl;
	} else if(d1 != d2){
		cout << "distance 1 is not equal to distanace 2." << endl;
	}
	
   return 0;
}
