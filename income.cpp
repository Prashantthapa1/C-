#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    const int SEATA = 15;
    const int SEATB = 12;
    const int SEATC = 9;

    int salesA, salesB, salesC;

    cout << "Enter amount of tickets sold for classes A, B, and C respectively: " << endl;
    cin >> salesA >> salesB >> salesC; 
    double totalAmount = (SEATA * salesA) + (SEATB * salesB) + (SEATC * salesC);
    
    cout << fixed << showpoint << setprecision(2);
    cout << "The total income is: $" << totalAmount << endl;

    return 0;
}
