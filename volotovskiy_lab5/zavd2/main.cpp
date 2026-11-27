#include <iostream>
#include "print_up.h"
using namespace std;
int main(int argc, char* argv[]) {
    for (int i = 1; i < argc; i++) {
        print_up(argv[i]);
    }
    return 0;
}
