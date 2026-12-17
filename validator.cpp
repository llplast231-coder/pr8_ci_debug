#include "validator.h"

bool isPasswordValid(const std::string& password) {
    bool hasDigit = false;

    for (char c : password) {
        if (c >= '0' && c <= '9') {
            hasDigit = true;
        }
    }

    return hasDigit;
}