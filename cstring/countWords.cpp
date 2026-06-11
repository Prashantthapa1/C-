#include <iostream>
#include <cstring>
#include <string>
#include <cctype>

using namespace std;

int getWordCount (char *);
int getWordCount (string);

int main() {
	const int size = 300;
	string strinput;
	char str[size];
	
	cout << "Please enter a sentence." << endl;
	cin.getline(str, size);
	cin.ignore();
	cout << "The total number of words are: " << getWordCount(str);
	
//	cout << "Please enter a sentence." << endl;
//	getline(cin, strinput);
//	cout << "The total number of words are: " << getWordCount(str);
	
	return 0;
}

int getWordCount(char *str){
	int count = 0;
	while(*str != '\0'){
		while(*str != '\0' && isspace(*str)){
			str++;
		} 
		if(*str != '\0') count++;
		
		while (*str != '\0' && !isspace(*str)) str++;
	}
	return count;
}

int getWordCount(string str){
	int space = 0;
	int word = 0; 
	int wordCount = 0;
	for(int i = 0; i < str.length(); i++){
		if(str.at(i) == ' ' || str.at(i) == '\t'){
			space++;
			word++;
		} else {
			space = 0;
			word++;
		}
		
		if(word == 1 && space ==0){
			wordCount++;
		}
	}
	return wordCount;
}





