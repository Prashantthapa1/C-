#include <iostream>
#include <cstring>

using namespace std;

int countVowels(char* str);

int main() {
	char str[100];
	
	 cout << "Enter string(not more than 99 letters: " << endl;
	 cin.getline(str, 100);
	 
	cout << "Number of vowels is " <<  countVowels(str) << endl;
	
	return 0;
}

int countVowels(char* str){
	int count = 0;
	while(*str != '\0'){
		char ch = *str;
		
		if(ch >= 'A' && ch <= 'Z'){
			ch += 32;
		}
		
		if(ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u'){
			count++;
		}
		str++;
	}
	return count;
}
