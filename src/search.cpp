#include "search.h"

bool linear_search(const std::vector<int>& values, int target, std::size_t& result_index) {
    // TODO: Implementera linjär sökning utan färdiga sökfunktioner
    for (std::size_t i = 0; i < values.size(); ++i) {
        if (values[i] == target) {
            result_index = i;
            return true;
        }
    }
    return false;
}

bool binary_search(const std::vector<int>& values, int target, std::size_t& result_index) {
    // TODO: Implementera binär sökning utan färdiga sökfunktioner
    std::size_t low = 0;
    std::size_t high = values.size();

    while (low < high) {
        const std::size_t mid = low + (high - low) / 2;
        if (values[mid] == target) {
            result_index = mid;
            return true;
        }
        if (values[mid] < target) {
            low = mid + 1;
        } else {
            high = mid;
        }
    }
    return false;
}
