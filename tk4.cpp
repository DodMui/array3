#include "tk4.h"

std::vector<double>& get_mult_avg(const std::vector<int>& src, std::vector<double>& dst) {
    dst.clear();
    if (src.empty()) return dst;
    double sum = 0;
    for (int val : src) sum += val;
    double avg = sum / src.size();
    for (int val : src) dst.push_back(val * avg);
    return dst;
}