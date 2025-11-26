#include <iostream>
#include "Reverse.hpp"
using namespace std;

int main() {
    Reverse r;

    cout << r.reverseDigit(12345) << endl;      // prints 54321
    cout << r.reverseString("hello") << endl;   // prints olleh

    return 0;
}