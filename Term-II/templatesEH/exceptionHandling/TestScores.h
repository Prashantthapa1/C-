#ifndef TESTSCORES_H
#define TESTCORES_H
#include <iostream>
using namespace std;

class TestScores{
	private:
		int numScore;
		int *score;
		
	public:
		TestScores(int[], int);
		
		class NegativeScore{
			int value;
			public:
				NegativeScore(int value) {
					this->value = value;
				} 
				
				int getValue() const{
					return value;
				}
		};
		
		double average();
				
};

#endif
