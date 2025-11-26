#ifndef REVERSE_H
#define REVERSE_H
#include <iostream>
#include <string>
using namespace std;

class Reverse {
private:
    int digitHelper(int value, int acc) {
        if (value < 10) return acc+value;
        acc += value%10;
        return digitHelper(value/10,acc*10);
    }

public:
    int reverseDigit(int value) {
        if (value < 0) return -1;
        return digitHelper(value, 0);
    }

    string reverseString(string characters) {
        if (characters.size() <= 1) return characters;
        return characters.back() + reverseString(characters.substr(0, characters.size()-1));
    }
};

#endif