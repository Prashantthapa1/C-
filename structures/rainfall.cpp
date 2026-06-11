#include <iostream>

using namespace std;

struct WeatherData{
	float total_rainfall,
		high_temperature,
		low_temperature,
		avg_temperature;	
};

double getTotalRainfall(WeatherData);
double getAverageTemp(WeatherData);
float displayHighest(WeatherData);
float displayLowest(WeatherData);


int main() {
	const int size = 12;
	const string month[] = {"Jan", "Feb", "Mar", "Apr", "May", "Jun", "Jul", "Aug", "Sep", "Oct", "Nov", "Dec"};
//    double values[size];
	WeatherData wd[size];
	
	cout << "Please enter total rainfall, highest temperature and lowest temperature for each month: " << endl;
	for (int i = 0; i < size; i++){
		do{
			cout << month[i] << ": " << endl;
			cout << "Total rainfall: ";
			cin >> wd[i].total_rainfall;
			cin.ignore();
			
			cout << "Highest temperatue: ";
			cin >> wd[i].high_temperature;
			cin.ignore();
			
			cout << "Lowest temperatue: ";
			cin >> wd[i].low_temperature;
			cin.ignore();
			
		} while(wd[i].total_rainfall < 0 || wd[i].high_temperature < -100 || wd[i].high_temperature > 140 || wd[i].low_temperature < -100 || wd[i].low_temperature > 140);
	
	
	}
	
	
	
	
	
}

