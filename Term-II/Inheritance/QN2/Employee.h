#ifndef EMPLOYEE_H
#define EMPLOYEE_H
#include <iostream>
#include <string>
using namespace std;

class Employee{
	
	private:
		string emp_name;
		int emp_id;
		string hire_date;
		
	public:
		Employee(){};
		
		Employee(string emp_name, int emp_id, string hire_date) {
			this -> emp_name = emp_name;
			this -> emp_id = emp_id;
			this -> hire_date = hire_date;
		}
		
		void setEmpName(string emp_name){
			this -> emp_name = emp_name;
		}
		
		void setEmpID(int emp_id){
			this -> emp_id = emp_id;
		}
		
		void setHireDate(string hire_date){
			this -> hire_date = hire_date;
		}
		
		string getEmpName() const{
			return emp_name;
		}
		
		string getHireDate() const{
			return hire_date;
		}
		
		int getEmpID() const{
			return emp_id;
		}
	
};

#endif
