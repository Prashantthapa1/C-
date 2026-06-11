#include "Time.h"
#include <iostream>
using namespace std;

Time::Time(){
	hours=0;
	min = 0;
	sec = 0;
}

Time::Time(int hours, int min, int sec){
	this -> hours = hours;
	this -> min = min;
	this -> sec = sec;
}

void Time::display(){
	cout << "The time is: ";
	cout << hours << ":" << min << ":" << sec << endl;
	
	cout << hours << ":";
	if(min < 10) {
		cout << "0" << min << ":";
	} else {
		cout << min << ":";
	}
	
	if(sec < 10) {
		cout << "0" << sec;
	} else {
		cout << sec << endl;
	}
	
}

Time Time::operator+(Time t){
	int h = h + t.hours;
	int m = m +  t.min;
	int s = s + t.sec;
	
	if( s >= 60) {
		m += s/60;
		s = s % 60;
	}
	
	if( m >= 60) {
		h += m/60;
		m = m % 60;
	}
	
	return (Time(h, m, s));
}








