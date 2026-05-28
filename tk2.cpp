#include "tk2.h"
#include <algorithm>

void get_min_max(const std::vector<int>& data, int *min, int *max) {
    if (data.empty()) return;
    *min = *std::min_element(data.begin(), data.end());
    *max = *std::max_element(data.begin(), data.end());
}