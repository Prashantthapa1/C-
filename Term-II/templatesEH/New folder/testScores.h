Write a class named TestScores. The class constructor should accept an array of
test scores as its argument. The class should have a member function that returns
the average of the test scores. If any test score in the array is negative or greater
than 100, the class should throw an exception. Demonstrate the class in a
program

#ifndef TESTSCORES_H
#define TESTCORES_H
#include <iostream>
using namespace std;


class TestScores{
	private:
		int size;
		double testScores[size];
		
	public:
		TestScores(double testScores[], int size)){
			try{
				for(int i = 0; i < size; i++){
					cin >> testScores[i];
					if(testScores[i] > 100 || testScores[i] < 0){
						throw "Score can't be lesser than 0 or grater than 100.";
					}
				}	
			} catch( ) {
				
			}	
		}
		
		double average(double testScores[], int size){
			double avg;
			for (int i = 0; i < size; i++){
				avg += testScores[i];
			}
			
			return avg;	
		}
				
};

#endif
