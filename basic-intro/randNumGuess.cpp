#include <iostream>
#include <cstdlib>
#include <ctime>
 
using namespace std;
  
 int main() {
 	int guess; 
	int attempt = 0;
 	
 	srand(time(0));
 	int randNum = rand() % 11;
 	//cout << "The random number is " << randNum << enld;
 	
 	cout<< "Please try to guess the correct number: ";
 	
 	do{
 		cin >> guess;
 		cin.ignore();
 		attempt++;
 		
 		if(guess != randNum){
 			cout << "incorrect guess, Please try again: ";
		 }
 		
 		if(guess == randNum) {
 			cout << "You have successfully guessed the number " << randNum << " in attempt number " << attempt << endl;
		 }
		  
 		
	 } while(guess != randNum);
	 
 	return 0;
 }
















