#ifndef PRODUCTIONWORKER_H
#define PRODUCTIONWORKER_H
#include "Employee.h"
#include <iostream>

using namespace std;

class ProductionWorker: public Employee{
	private:
		int shift;
		double hourly_pay_rate;
		
	public:
		
		ProductionWorker(): Employee(){
			shift = 0;
			hourly_pay_rate = 0.0;
		};
		
		ProductionWorker(string emp_name, int emp_id, string hire_date,
                     int shift, double hourly_pay_rate): Employee(emp_name, emp_id, hire_date) {
			this -> shift = shift;
			this -> hourly_pay_rate = hourly_pay_rate;
		}
		
		void setShift(int shift) {
			this -> shift = shift;
		}
		
		void setHPR(double hourly_pay_rate) {
			this -> hourly_pay_rate = hourly_pay_rate;
		}
		
		string getShift() const{
			if(shift == 1 ){
				return "Day";
			} else if(shift == 2){
				return "Night";
			} else {
				return "Invalid shift number!";
			}
		}
		
		double getHPR() const{
			return hourly_pay_rate;
		}
};

#endif
