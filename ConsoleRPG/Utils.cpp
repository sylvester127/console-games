#include "Utils.h"
#include <iostream>
#include <limits>

int Utils::GetValidatedInput() {
    int value;
    std::cin >> value;

    while (std::cin.fail()) {
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        std::cout << "잘못된 입력입니다. 다시 입력하세요: ";
        std::cin >> value;
    }

    return value;
}
