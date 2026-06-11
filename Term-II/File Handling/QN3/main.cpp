#include <iostream>
#include "DynamicQueue.h"
#include <queue>
#include <cctype>
#include <fstream>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */


// read input ant then write the content in output file in uppercase using queue.
int main(int argc, char** argv) {
	
	fstream infile1("input.txt", ios::in);
	fstream infile2("input.txt", ios::in);
	
	DynamicQueue<char> queue1;
	DynamicQueue<char> queue2;
	char ch, str;
	
	infile1.get(ch);
	while(!infile1.eof()){
		queue1.enqueue(toupper(ch));
		infile1.get(ch);
	}
	
	infile2.get(str);
	while(!infile2.eof()){
		queue2.enqueue(toupper(str));
		infile2.get(str);
	}
	
	cout << "\t" << "input file" << "\t" << "output file" << endl;
	
	while(!queue1.isEmpty() && !queue2.isEmpty()){
		queue1.dequeue(ch);
		queue2.dequeue(str);
		cout << "\t" << ch << "\t" << str << endl;
		if(ch!= str) {
			cout << "Queue are not equal." << endl;
			return 0;
		}
	}
	cout << "Queue are equal." << endl;
	
	infile1.close();
	infile2.close();
	
	return 0;
}
