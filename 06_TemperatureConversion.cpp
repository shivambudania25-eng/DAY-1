#include <iostream>
using namespace std;

int main() {
    float celsius, fahrenheit;
    
    cout << "Enter temperature in Celsius: ";
    cin >> celsius;
    
    // Formula: F = (C × 9/5) + 32
    fahrenheit = (celsius * 9.0 / 5.0) + 32.0;
    
    cout << celsius << " Celsius = " << fahrenheit << " Fahrenheit" << endl;
    
    return 0;
}
