#include "Circle.h"

Circle::Circle{
	
	private:
		double radius;
		const double PI = 3.14159;
	
	public: 
	
	Circle::Circle(){ 
		radius = 0.0;
	}
	
	Circle::~Circle() {
	}
	
	Circle(double radius){
		this -> radius = radius;
	}
	
	void Circle::setRadius(double radius){
		this -> radius = radius;
	}
	
	double Circle::getRadius() const{
		return radius;
	}
	
	double Circle::getArea() const{
		return (PI * radius * radius);
	}
	
	double Circle::getDiameter() const{
		return (2 * radius);
	}
	
	double Circle::getCircumferance() const{
		return (2 * PI * radius);
	}
	
}
