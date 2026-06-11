#include "Student.h"
#include <iostream>
using namespace std;

Student::Student() {
	name = "Unknown";
	age = 0;
}

Student::Student(string n, int a) {
	name = n; 
	age = a;
}

void Student::setName(string n) {
	name = n;
}

void Student::setAge(int a ){
	age = a;
}

string Student::getName() const {
	return name;
}

int Student::getAge() const {
	return age;
}

void Student::display() const {
	cout << "Name: " << name <<", Age: " << age << endl;
}







