#include <iostream>
#include <cstring>

using namespace std;

int getLength(char *);

int main() {
	const int size = 300;
	char str[size];
	
	cout << "Please enter a sentence." << endl;
	cin.getline(str, size);
	cout << "The length of the given string is, " << getLength(str);
	
	return 0;
}

int getLength(char *s){
	//return strlen(s);
	int length = 0;
	for(int i =0; s[i] != '\0'; i++ ){
		length++;
	}
	return length;
}
