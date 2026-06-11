#include <iostream>

using namespace std;

const int aSize = 9;
const int bSize = 7;

bool sameSet(int [], int, int [], int);

int main() {
	int a[] = {1, 4, 9, 16, 9, 7, 4, 9, 11};
	int b[] = {11, 11, 7, 9, 16, 4, 1};

	if(sameSet(a, aSize, b, bSize)){
		cout << "The given arrays are identical." << endl;
	} else{
		cout << "The given arrays are not identical." << endl;
	}
	
}

bool sameSet(int a[], int aSize, int b[], int bSize){
	
	for(int i = 0; i < aSize; i++){
		bool checked = false;
		for(int j = 0; j < i; j++){
			if(a[i] == a[j]){
				checked = true;
				break;
			}
		}
		if(checked) continue;
		
		bool found = false;
		for(int j = 0; j < bSize; j++){
			if(a[i] == b[j]){
				found = true;
				break;
			}
		}
		if(!found) return false;
	}
	
	for(int i = 0; i < bSize; i++){
		bool checked = false; 
		for(int j = 0; j < i; j++){
			if(b[i] == b[j]) {
				checked = true;
				break;
			}
		}
		if(checked) continue;
		
		bool found = false; 
		for (int j = 0; j < aSize; j++){
			if(b[i] == a[j]){
				found = true;
				break;
			}
		}
		if(!found) return false;
	}
	
	return true;
}
