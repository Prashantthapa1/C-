#ifndef SCIENTIST_H
#define SCIENTIST_H
#include <iostream>
#include "Employee.h"
#include "Student.h"

class Scientist: public Student, public Employee{
	
	private:
		int num_Of_publications;
		
	public:
		void getData(){
			cout << "Enter the number of publications: " << endl;
			cin >> num_Of_publications;
			cin.ignore();
		}
		
		void putData(){
			cout << "number of publications: " << num_Of_publications << endl;
		}
};

#endif

