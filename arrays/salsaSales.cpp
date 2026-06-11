#include <iostream>
#include <string>
using namespace std;

void displaySales(string salsa[], int sales[], int size);
int totalSales(int sales[], int size);


int main() {
	
	string salsa[] = {"mild", "medium", "sweet", "hot", "zesty"};
	cout << "Enter number of jars sold for each of the salsa" << endl;
	int sales[5];
	for(int i = 0; i < 5; i++){
		cout << salsa[i] << " :" ;
		
		do {
		    cin >> sales[i];
		    if (sales[i] < 0) {
		        cout << "Invalid input. Please enter a number greater than or equal to 0: ";
		    }
		} while(sales[i] < 0);
	}
	displaySales(salsa, sales, 5);
	
	// for total sales
	cout << "Total sales for the past month is " << totalSales(sales, 5);
}

void displaySales(string salsa[], int sales[], int size){
	cout << "Sales for each salsa type is given below: " << endl;
	for(int i = 0; i < size; i++){
		cout << salsa[i] << " : " << sales[i] << endl;
	}
}

int totalSales(int sales[], int size){
	int total = 0; 
	for(int i = 0; i< size; i++){
		total += sales[i];
	}
	return total;
}




