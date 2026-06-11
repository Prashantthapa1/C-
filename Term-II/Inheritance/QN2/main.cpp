#include <iostream>
#include "Employee.h"
#include "ProductionWorker.h"
void display(ProductionWorker pw);

int main(int argc, char** argv) {
	
	ProductionWorker p("Nami", 123, "12-JAN-2025", 1, 14);
	display(p);
	
	return 0;
}

void display(ProductionWorker pw) {
	cout << "Employee Name: " << pw.getEmpName() << endl;
	cout << "Employee ID: " << pw.getEmpID() << endl;
	cout << "Employee hire date: " << pw.getHireDate() << endl;
	cout << "Shift Name: " << pw.getShift() << endl;
	cout << "Hourly Pay Rate: " << pw.getHPR() << endl;
}
