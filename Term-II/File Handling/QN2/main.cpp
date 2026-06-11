#include <iostream>
#include "DynamicQueue.h"
#include <queue>
#include <cctype>
#include <fstream>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */


// read input ant then write the content in output file in uppercase using queue.
int main(int argc, char** argv) {
	
	fstream infile("input.txt", ios::in);
	fstream outfile("output.txt", ios::out);
	DynamicQueue<char> queue;
	char ch;
	
	infile.get(ch);
	while(!infile.eof()){
		queue.enqueue(toupper(ch));
		infile.get(ch);
	}
	
	while(!queue.isEmpty()){
		queue.dequeue(ch);
		outfile.put(ch);
	}
	
	infile.close();
	outfile.close();
	
	return 0;
}
