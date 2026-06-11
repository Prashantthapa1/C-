#ifndef CIRCLE_H
#define CIRCLE_H

//If using string variable then: 
//#include <string>
//using namespace std;

class Circle{
	
	private:
		double radius;
		const double PI = 3.14159;
	
	public: 

	Circle();
	~Circle();
	Circle(double );
	void setRadius(double );
	double getRadius() const;
	double getArea() const;
	double getDiameter() const;
	double getCircumferance() const;

};

#endif

