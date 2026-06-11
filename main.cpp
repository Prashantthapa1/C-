#include <iostream>
#include "Student.h"
using namespace std;

int main(int argc, char** argv) {
	Student s1("Alice", 20);
	Student s2;
	
	s2.setName("Bob");
	s2.setAge(22);
	
	s1.display();
	s2.display();
	
	return 0;
}
