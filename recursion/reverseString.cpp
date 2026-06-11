#include <iostream>
#include <string>

using namespace std;

void reverseString(string, int);

int main() {
	 string str;
	 cout << "Please enter a string: " << endl;
	 getline(cin, str);
	 
	 cout<< "The reverse of a string is : ";
	 reverseString(str, str.length());
	 
}

void reverseString(string str, int size){
	if(size == 0) return;
	else {
		cout << str[size - 1] reverseString(str, size - 1);
	}
}




