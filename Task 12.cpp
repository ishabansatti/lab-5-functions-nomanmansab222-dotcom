#include <iostream>
using namespace std;

void printType(int x) {
    cout << "This is an integer." << endl;
}

void printType(double x) {
    cout << "This is a double." << endl;
}

void printType(char x) {
    cout << "This is a character." << endl;
}

void printType(string x) {
    cout << "This is a string." << endl;
}

int main() {
    printType(10);        
    printType(3.14);      
    printType('A');       
    printType("Hello");   

    return 0;
}