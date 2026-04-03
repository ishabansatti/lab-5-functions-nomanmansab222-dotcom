#include <iostream>
using namespace std;

bool isPrime(int n);

int main() {
    int numbers[] = {2, 3, 4, 5, 10, 13, 17, 20};

    cout << "Prime Test Results:\n";

    for (int i = 0; i < 8; i++) {
        if (isPrime(numbers[i])) {
            cout << numbers[i] << " is Prime\n";
        } else {
            cout << numbers[i] << " is Not Prime\n";
        }
    }

    return 0;
}

bool isPrime(int n) {
    if (n <= 1)
        return false;

    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0)
            return false;
    }

    return true;
}