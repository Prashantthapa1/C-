#ifndef STUDENT_H
#define STUDENT_H
#include <iostream>
#include <string>
using namespace std;

class Student{
	
	private:
		string school_info;
		string deg_info;
		
	public:
		void getData(){
			cout << "Enter the school name: " << endl;
			getline(cin, school_info);
			cout << "Enter the degree name: " << endl;
			getline(cin, deg_info);
		}
		
		void putData(){
			cout << "school name: " << school_info << endl;
			cout << "degree name: " << deg_info << endl;
		}
};

#endif
