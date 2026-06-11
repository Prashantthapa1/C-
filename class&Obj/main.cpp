#include <iostream>
#include "Book.h"

using namespace std;

int main() {
	Book book;
	book.display();
	Book book1("Prashant", "thapa", 5.0);
	
	book.setTitle("Book title");
	book.setAuthor("Book author");
	book.setPrice(50.00);
	
	book1.display();
	book.display();
	
	return 0;
}
