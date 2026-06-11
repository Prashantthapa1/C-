
#include <iostream>
#include "Time.h"

using namespace std;

int main(int argc, char** argv) {
	
	Time t1(10, 75, 35);
	Time t2(3, 5, 65);
	
	Time t3 = t1 + t2;
	
	t3.display();
	
	return 0;
}
