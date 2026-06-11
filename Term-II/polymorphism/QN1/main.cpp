#include <iostream>
#include "Book.h"
#include "Publication.h"
#include "Tape.h"
#include <cstring>
#include <iostream> 
using namespace std;

int main(int argc, char** argv) {
	Publication *p[2] = {new Book, new Tape};
	char ch;
	int count = 0;
	
	Publication p[10];
	
	do{
		cout << "Please enter b to load book info or t for tape object. " << endl;
		cin.get(ch);
		cin.ignore();
		if(ch == 'b' || ch == 'B')
			p[count] = new Book;
		else
			p[count] = new Tape;
			
		
			
		
	}
	
	
	for(int i = 0; i < 2; i++) {
		if(ch == 'b' || ch == 'B')  {
			p[0]->getData();
			p[0]->putData();
		} else if(ch == 't' || ch == 'T') {
			p[1]->getData();
			p[1]->putData();
		} else {
			cout << "Please enter valid character." << endl;
		}
	}
	
	return 0;
}
