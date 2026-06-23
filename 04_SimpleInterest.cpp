#include <iostream>
using namespace std;

int main() {
    float principal, rate, time, simpleInterest;
    
    cout << "Enter Principal Amount: ";
    cin >> principal;
    
    cout << "Enter Rate of Interest (per annum): ";
    cin >> rate;
    
    cout << "Enter Time Period (in years): ";
    cin >> time;
    
    simpleInterest = (principal * rate * time) / 100;
    
    cout << "Simple Interest = " << simpleInterest << endl;
    cout << "Total Amount = " << (principal + simpleInterest) << endl;
    
    return 0;
}
