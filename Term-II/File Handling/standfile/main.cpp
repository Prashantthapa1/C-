#include <iostream>
#include <stack>
#include <fstream>
#include <string>
#include "DynamicStack.h"

using namespace std;

int main() {
	
//	stack<char> ch;
//	ifstream infile; // or fstream infile("file1.txt, ios::in);
//	ofstream outfile;
	DynamicStack<char> stack;
	char ch;
//	infile.open("file1.txt");
//	outfile.open("file2.txt");

	fstream infile("file1.txt", ios::in);
	fstream outfile("file2.txt", ios::in);
	
	infile.get(ch);
	
	while(!infile.eof()){
		stack.push(ch);
		infile.get(ch); // or infile >> ch;
	}
	
	while(!stack.isEmpty()){
		stack.pop(ch);
		outfile.put(ch); // or outfile << ch;
	}
	
	infile.close();
	outfile.close();
	
	outfile.open("file2.txt", ios::in);
	outfile.get(ch);
	
	while(!outfile.eof()){
		cout << ch;
		outfile.get(ch);
	}
	
	
	
	
	
//	if(!inputfile) {
//		cout << "File 1 not found." << endl;
//	}
//	
////	char c;
//	while(inputfile.get(c)){
//		ch.push(c);
//	}
//	
//	if(!outputfile) {
//		outputfile << "File 2 not found." << endl;
//	}
//	
//	while(!ch.empty()){	
//	}
//	
	
	
	
	return 0;
}
