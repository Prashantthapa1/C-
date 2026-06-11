#include <iostream>
#include <cstring>

using namespace std;

void displayBackward(char *);
//int getLength(char *);

int main(){
	const int size = 300;
	char str[size];
	cout << "Please enter a word or sentence to display it backward." << endl;
	cin.getline(str, size);
	displayBackward(str);

}

void displayBackward(char *str){
	cout << "The backward of given word or sentence is: " << endl;
	//int length = getLength(str);
	int len = strlen(str);
	char *ptr = (str + len);
	while (ptr-- != str){
		cout << *ptr;
	}
}

