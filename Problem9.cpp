#include <iostream>
using namespace std;

int sum(int a, int b) {
    return a + b;
}
int difference(int a, int b) {
    return a - b;
}
int multiplication(int a, int b) {
    return a * b;
}
float division(float a, float b) {
    return a / b;
}
int main() {
    int a, b;
    cout << "Enter two numbers: ";
    cin >> a >> b;
    cout << "Sum: " << sum(a,b) << endl;
    cout << "Difference: " << difference(a,b) << endl;
    cout << "Multiplication: " << multiplication(a,b) << endl;
    cout << "Division: " << division(a,b) << endl;
    return 0;
}