#include <iostream>
using namespace std;

int main() {
    int num1, num2, temp;
    
    cout << "Enter first number: ";
    cin >> num1;
    
    cout << "Enter second number: ";
    cin >> num2;
    
    cout << "Before Swap:" << endl;
    cout << "First number = " << num1 << endl;
    cout << "Second number = " << num2 << endl;
    
    // Swapping using temporary variable
    temp = num1;
    num1 = num2;
    num2 = temp;
    
    cout << "\nAfter Swap:" << endl;
    cout << "First number = " << num1 << endl;
    cout << "Second number = " << num2 << endl;
    
    return 0;
}
