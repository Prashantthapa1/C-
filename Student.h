//student.h

#ifndef STUDENT_H
#define STUDENT_H

#include <string> 
using namespace std;

class Student{
	private: 
		string name;
		int age;
		
	public: 
		Student();
		Student(string, int);
		void setName(string);
		void setAge(int);
		string getName() const;
		int getAge() const; 
		void display() const;	
};

#endif














