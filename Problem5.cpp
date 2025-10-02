#include <iostream>
using namespace std;

void swap(int &a, int &b) {
    a = a + b;
    b = a - b;
    a = a - b;
}

int main() {
    int a=10, b=20;
    cout << "Before swap: a = " << a << endl;
    cout << "Before swap: b = " << b << endl;
    swap(a, b);
    cout << "After swap: a = " << a << endl;
    cout << "After swap: b = " << b << endl;


    return 0;
}