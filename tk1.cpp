#include "tk1.h"
#include <iostream>

bool input_from_console(std::vector<int>& data) {
    int count;
    std::cout << "Enter count of data: ";
    if (!(std::cin >> count) || count <= 0) return false;

    data.resize(count);
    for (int i = 0; i < count; ++i) {
        if (!(std::cin >> data[i])) {
            return false;
        }
    }
    return true;
}