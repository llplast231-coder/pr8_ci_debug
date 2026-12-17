#include <iostream>
#include <cassert>
#include "validator.h"

int main() {
    assert(isPasswordValid("abc1") == true);
    assert(isPasswordValid("hello") == false);
    assert(isPasswordValid("12345") == true);

    std::cout << "All tests passed!" << std::endl;

    return 0;
}
