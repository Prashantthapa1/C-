#include <iostream>

using namespace std;

bool isSubstring(string, string);

int main() {
	string str, checkStr;
	
	cout << "Please enter string: "<< endl;
	getline(cin, str);
	
	cout << "Write anything you want to check: ";
	getline(cin, checkStr);
	cout << endl;
	
	if(isSubstring(str, checkStr)) {
		cout << checkStr << " exists." << endl;
	} else {
		cout << checkStr << " not found. " << endl;
	}
	
  return 0;
}

bool isSubstring(string str, string checkStr) {
	int strLen = 0, checkStrLen = 0;
	
	while(str[strLen] != '\0') strLen++;
	while(checkStr[checkStrLen] != '\0') checkStrLen++;
	
	for(int i = 0; i <= strLen - checkStrLen; i++) {
		bool found = true; 
		for(int j = 0; j < checkStrLen; j++) {
			if(str[i + j] != checkStrLen[j]){
				found = false;
				break;
			}
		}
		if(found) return true;
	} 
	return false;
}



