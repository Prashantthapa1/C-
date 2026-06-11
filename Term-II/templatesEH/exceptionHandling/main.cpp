#include <iostream>
#include "TestScores.h"
#include "TestScores.cpp"
using namespace std;

const int SIZE = 5;

int main(int argc, char** argv) {
	
	try{
		int validScore[SIZE] = {1,3, 4, 5, 7};
		TestScores score(validScore, SIZE);
		cout << "The average of the testscores is " << score.average();	
			
	} catch(TestScores::NegativeScore ns) {
		cout << "Exception " << ns.getValue << endl;		
	}
	

	
	return 0;
}
		
