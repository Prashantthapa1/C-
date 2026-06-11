#ifndef LANDTRACT_H
#define LANDTRACT_H

using namespace std;

class LandTract {
	
	private:
		FeetInches length;
		FeetInches width;
		
	public:
		LandTract();
		LandTract(const FeetInches &l, const FeetInches &w);
		double area(FeetInches, FeetInches);
		
		double getArea() const;
		void getDimension() const;
		
		bool operator==(const LandTract&) const;
};

#endif
