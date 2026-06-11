#ifndef MANAGER_H
#define MANAGER_H
#include <iostream>
#include "Employee.h"
#include "Student.h"
#include <string>
using namespace std;

class Manager: public Student, public Employee{
	
	private:
		string title;
		double dues;
		
	public:
		void getData(){
			Employee::getData();
			Student::getData();
			cout << "Enter the title: " << endl;
			getline(cin, title);
			cout << "Enter the due amount: " << endl;
			cin >> dues;
			cin.ignore();
		}
		
		void putData(){
			Employee::putData();
			Student::putData();
			cout << "title: " << title << endl;
			cout << "Due Amount: " << dues << endl;
		}
};

#endif
