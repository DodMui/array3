#include "tk5.h"
#include <cmath>

std::vector<double>& get_sqrt(const std::vector<int>& src, std::vector<double>& dst) {
    dst.clear();
    if (src.empty()) return dst;
    for (int val : src) {
        dst.push_back(std::sqrt(val));
    }
    return dst;
}