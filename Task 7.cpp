#include <iostream>
using namespace std;

int generateID() {
    static int id = 1000;  
    id++;                  
    return id;
}

int main() {
    cout << generateID() << endl;
    cout << generateID() << endl;
    cout << generateID() << endl;
    cout << generateID() << endl;
    cout << generateID() << endl;

    return 0;
}