#include <iostream>
using namespace std;

int main() {
    int intNumber = 24;
    float floatNumber = 3.14;
    double doubleNumber = 45.1234;
    bool boolean = true;
    char charName = 'A';

    cout << "Value of Integer " << intNumber
         << ". Size is " << sizeof(intNumber) << endl;

    cout << "Value of Float " << floatNumber
         << ". Size is " << sizeof(floatNumber) << endl;

    cout << "Value of Double " << doubleNumber
         << ". Size is " << sizeof(doubleNumber) << endl;

    cout << "Value of Char " << charName
         << ". Size is " << sizeof(charName) << endl;

    cout << "Value of Bool " << boolean
         << ". Size is " << sizeof(boolean) << endl;

    return 0;
}