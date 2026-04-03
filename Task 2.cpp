#include <iostream>
using namespace std;

void swap(int &a, int &b);

int main() {
    int x = 5, y = 10;

    cout << "Before swapping:\n";
    cout << "x = " << x << ", y = " << y << endl;

    swap(x, y);

    cout << "\nAfter swapping:\n";
    cout << "x = " << x << ", y = " << y << endl;

    return 0;
}

void swap(int &a, int &b) {
    int temp;
    temp = a;
    a = b;
    b = temp;
}