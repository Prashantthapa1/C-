#include <iostream>
#include #include "TestScores.h"

TestScores::TestScores(int arr[], int size) {
	numScore = size;
	score = new int[size];
		for(int i = 0; i < size; i++){
		if(arr[i] < 0 || arr[i] > 100){
			throw NegativeScore(arr[i]);
		} else{
			score[i] = arr[i];
		}
	}
}

double TestScores::average(){
	double total = 0.0;
		for (int i = 0; i < numScore; i++){
			avg += score[i];
		}
	return (total/numScore);
}
