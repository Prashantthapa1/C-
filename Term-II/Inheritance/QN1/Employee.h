#ifndef EMPLOYEE_H
#define EMPLOYEE_H
#include <iostream>
#include <string>
using namespace std;

class Employee{
	
	private:
		string name;
		int emp_num;
		
	public:
		void getData(){
			cout << "Enter the name: " << endl;
			getline(cin, name);
			cout << "Enter the employee number: " << endl;
			cin >> emp_num;
			cin.ignore();
		}
		
		void putData(){
			cout << "Name: " << name << endl;
			cout << "Employee Number: " << emp_num << endl;
		}
};

#endif
