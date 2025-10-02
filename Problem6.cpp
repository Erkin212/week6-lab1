#include <iostream>
using namespace std;

int Factorial(int n) {
    if (n == 1 || n == 0) {
        return 1;
    }
    else if (n >= 2 ) {
        int result = 1;
        for (int i = 2; i <= n; i++) {
            result *= i;
        }
        return result;
    }
}

int main() {
    int n;
    cout << "Enter a number: " << endl;
    cin >> n;
    Factorial(n);
    cout << "The factorial of " << n << " is " << Factorial(n) << endl;
    return 0;


}