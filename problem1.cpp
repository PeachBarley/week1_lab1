#include <iostream>

using namespace std;
int main() {
    int intNumber = 24;
    float floatNumber = 3.14159;
    double doubleNumber = 45.1234;
    bool boolean = true;
    char charName = 'A';

    cout << "int " << intNumber << ", size " << sizeof(intNumber) << endl;
    cout << "float " << floatNumber << ", size " << sizeof(floatNumber) << endl;
    cout << "double " << doubleNumber << ", size " << sizeof(doubleNumber) << endl;
    cout << "boolean " << boolean << ", size " << sizeof(boolean) << endl;
    cout << "char " << charName << ", size " << sizeof(charName) << endl;

    return 0;
    }