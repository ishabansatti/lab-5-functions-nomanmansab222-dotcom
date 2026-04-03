#include <iostream>
using namespace std;

int multiply(const int &a, const int &b);

int main() {
    int x = 6, y = 4;

    int result = multiply(x, y);

    cout << "Product of " << x << " and " << y << " is: " << result << endl;

    return 0;
}

int multiply(const int &a, const int &b) {
    return a * b;
}