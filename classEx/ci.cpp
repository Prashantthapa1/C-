#include <iostream>
#include "Circle.h"
using namespace std;
/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char** argv) {
	double radius;
	
	cout << "Enter the radius of a circle: " << endl;
	cin >> radius;
	
//	Circle  circle(radius);   // or
	Circle circle;
	circle.setRadius(5);
	
	cout << "The radius of a circle is " << circle.getRadius() << endl;
	cout << "The area of the circle is " << circle.getArea() << endl;
	cout << "The diameter of the circle is " << circle.getDiameter() << endl;
	cout << "The diameter of the circle is " << circle.getCircumferance() << endl;
	
	return 0;
}


