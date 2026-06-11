//book.h

#ifndef BOOK_H
#define BOOK_H

#include <string> 
using namespace std;

class Book{
	private: 
		string title, author;
		double price;
	
	public: 
		Book();
		Book(string, string, double);
		void setTitle(string);
		void setAuthor(string);
		void setPrice(double);
		string getTitle() const;
		string getAuthor() const;
		double getPrice() const;
		void display() const;	
};

#endif
