#include <iostream>
using namespace std;

int min(int a, int b, int c) {
    if (a < b && a < c) {
        return a;
    }
    else if (b < a && b < c) {
        return b;
    }
    else if (c < a && c < b) {
        return c;
    }
}

int max(int a, int b, int c) {
    if (a > b && a > c) {
        return a;

    }
    else if (b > a && b > c) {
        return b;
    }
    else if (c > a && c > b) {

        return c;
    }
}

int main() {
    int a, b, c;
    cout << "Enter three numbers: " << endl;
    cin >> a >> b >> c;
    cout << "Minimum: " << min(a,b,c) << endl;
    cout << "Maximum: " << max(a,b,c) << endl;
}