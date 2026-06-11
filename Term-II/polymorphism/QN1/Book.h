#ifndef BOOK_H
#define BOOK_H
#include "Publication.h"
#include <iostream>
using namespace std;

class Book: public Publication{
	private:
		int page_count;
	
	public:
		void getData() {
			cout << "Enter page count: " << endl;
			cin >> page_count;
			cin.ignore();
		}
		
		void putData() {
			cout << "Page count is: " << page_count << endl;
		}
};

#endif
