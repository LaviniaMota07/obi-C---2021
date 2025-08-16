#include <iostream>
using namespace std;

char toUpper (char c) {
    if (c >= 'A' && c <= 'Z') {
        return c - 32;
    } else {
        return c;
    }
}

char toLower (char c) {
    if (c >= 'a' && c <= 'z') {
        return c + 32;
    } else {
        return c;
    }
}

int isLetter(char c) {
    if (toUpper||toLower) {
        return 1;
    } else {
        return 0;
    }
}