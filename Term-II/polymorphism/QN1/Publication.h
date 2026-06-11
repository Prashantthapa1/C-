#ifndef PUBLICATION_H
#define PUBLICATION_H
#include <iostream>
#include <string>
using namespace std;

class Publication{
	private:
		string title;
		float price;
		
	public:
		void getData() {
			cout << "Enter the book title: " << endl;
			getline(cin, title);
			cout << "Enter the book price: " << endl;
			cin >> price;
			cin.ignore();
		}
		
		void putData() {
			cout << "Title: " << title << endl;
			cout << "Price: " << price << endl;
		}
};

#endif
