#include <iostream>
using namespace std;

void fun(float a, float b) {
    cout << "Perimeter is : " << 2*(a+b) << endl;
    cout << "Area is : " << a*b << endl;
}

int main() {
    float a, b;
    cout << "Enter the sides of rectangle : ";
    cin >> a >> b;
    fun(a, b);
    return 0;
}