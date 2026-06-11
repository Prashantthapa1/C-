#ifndef TAPE_H
#define TAPE_H
#include "Publication.h"
#include <iostream>
using namespace std;

class Tape: public Publication {
	private:
		float playing_time;
		
	public: 
		void getData() {
			cout << "Please enter the playing time: " << endl;
			cin >> playing_time;
			cin.ignore();
		}
		
		void putData() {
			cout << "Playing time is: " << playing_time << endl;
		}
};

#endif
