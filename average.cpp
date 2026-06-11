#include <iostream>
#include <iomanip>
using namespace std;

int main(){
	
	double test1, test2, test3, test4, test5;
	
	cout<< "Enter scores for test1, test2, test3, test4, and test5 respectively: " << endl;
	cin >> test1 >>test2 >>test3 >>test4 >>test5;
	double sumOfScores = (test1 + test2 + test3 + test4 + test5);
	double average = sumOfScores / 5;
	cout<<fixed<<showpoint<<setprecision(1);
	cout<<"The average of five test scores is: " << average;
	return 0;
	
}

