#include <iostream>
#include <string>

using namespace std;

struct MovieData{
	string title,
		director;
	int year_released,
		running_time;	
};

void displayInfo(MovieData);

int main(){
	MovieData data1, data2;
	data1 = {"Nami", "John", 2025, 150};
	cout << "The information of movie data 1." << endl;
	displayInfo(data1);
	
	cout << "Please enter information for 2nd movie data. " << endl;
	cout << "Title: ";
	getline(cin, data2.title);
	
	cout << "Director: ";
	getline(cin, data2.director);
	
	cout << "Year Released: ";
	cin >> data2.year_released;
	cin.ignore();
	
	cout << "Running Time: ";
	cin >> data2.running_time;
	cin.ignore();
	
	cout << "The information of movie data 2 is: " << endl;
	displayInfo(data2);
}

void displayInfo(MovieData md){
	cout << "Title: " << md.title << endl;
	cout << "Director: " << md.director << endl;
	cout << "year Released: " << md.year_released  << endl;
	cout << "Running time: " << md.running_time << endl;
	 
}

























