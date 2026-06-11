//Book.cpp
#include "Book.h"
#include <iostream>
using namespace std;

Book::Book() {
	title = "Geeta";
	author = "Shree Hari";
	price = 1000;
}

Book::Book(string t, string a, double p) {
	title = t;
	author = a;
	price = p;
}

void Book::setTitle(string title) {
	this->title = title;
}

void Book::setAuthor(string author) {
	this->author = author;
}

void Book::setPrice(double price) {
	this->price = price;
}

string Book::getTitle() const {
	return title;
}

string Book::getAuthor() const {
	return author;
}

double Book::getPrice() const {
	return price;
}

void Book::display() const {
  cout << "Title: " << title << ", Author: " <<
  author << ", price: " << price << endl;
}







