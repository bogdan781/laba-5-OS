#include <iostream>
#include <cctype>
#include "print_up.h"
using namespace std;
void print_up(char* str) {
    for (int i = 0; str[i] != '\0'; i++) {
        cout << (char)toupper(str[i]);
    }
    cout << "\n";
}
