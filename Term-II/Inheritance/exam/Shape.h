#ifndef SHAHPE_H
#define SHAPE_H

#include <iostream>
using namesapace std;

class Shape{
	public:
		virtual double area() const = 0;
		virtual ~Shape() {}
};

class Rectangle : public Shape{
	private:
		double len;
		double wid;
	
	public:
		Rectangle();
		
		void setLen(double l);
		void setWid(double w);
		
		double getLen() const;
		double getWid() const;
		
		double area() const override;
};

class Circle : public Shape{
	private:
		double r;
	
	public: 
		Circle();
		
		void setRadius(double radius);
		double getRadius() const;
		
		double area() const override;
		
};

#endif
