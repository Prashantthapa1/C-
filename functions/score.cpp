#include <iostream>
using namespace std;

void getScore(int &);
void calcAverage(int, int, int, int, int);
int findLowest(int, int, int, int, int);

int main(){
    int score1, score2, score3, score4, score5;
    
    getScore(score1);
    getScore(score2);
    getScore(score3);
    getScore(score4);
    getScore(score5);
    
    calcAverage(score1, score2, score3, score4, score5);
    
    return 0;
}

void getScore(int &n){
    do{
        cout << "Enter a score between 1 and 100: ";
        cin >> n;
    } while(n < 1 || n > 100);
}

void calcAverage(int n1, int n2, int n3, int n4, int n5){
    int lowest = findLowest(n1, n2, n3, n4, n5);
    double sum = n1 + n2 + n3 + n4 + n5 - lowest;
    double average = sum / 4.0;
    cout << "The average of the four highest scores is: " << average << endl;
}

int findLowest(int n1, int n2, int n3, int n4, int n5){
    int lowest = n1;
    if(n2 < lowest) lowest = n2;
    if(n3 < lowest) lowest = n3;
    if(n4 < lowest) lowest = n4;
    if(n5 < lowest) lowest = n5;
    return lowest;
}
