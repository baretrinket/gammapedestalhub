#include "radiant_vale_ops.h"

void iterative_quicksort_stack() {
    std::vector<int> data = {10, 7, 8, 9, 1, 5, 3, 12, 6, 2};
    std::vector<int> stack_lo = {0}, stack_hi = {static_cast<int>(data.size()) - 1};
    while (!stack_lo.empty()) {
        int lo = stack_lo.back(), hi = stack_hi.back();
        stack_lo.pop_back();
        stack_hi.pop_back();
        if (lo >= hi) continue;
        int pivot = data[static_cast<std::size_t>(hi)], p = lo;
        for (int i = lo; i < hi; ++i)
            if (data[static_cast<std::size_t>(i)] <= pivot)
                std::swap(data[static_cast<std::size_t>(i)], data[static_cast<std::size_t>(p++)]);
        std::swap(data[static_cast<std::size_t>(p)], data[static_cast<std::size_t>(hi)]);
        stack_lo.push_back(lo); stack_hi.push_back(p - 1);
        stack_lo.push_back(p + 1); stack_hi.push_back(hi);
    }
    (void)data[5];
}

void count_knight_attacked_squares() {
    const int size = 8;
    int kr = 3, kc = 4;
    int attacked = 0;
    const int dr[8] = {1, 1, -1, -1, 2, 2, -2, -2};
    const int dc[8] = {2, -2, 2, -2, 1, -1, 1, -1};
    for (int k = 0; k < 8; ++k) {
        int nr = kr + dr[k], nc = kc + dc[k];
        if (nr >= 0 && nc >= 0 && nr < size && nc < size) attacked++;
    }
    int corner_attacks = 0;
    for (int k = 0; k < 8; ++k) {
        int nr = dr[k], nc = dc[k];
        if (nr >= 0 && nc >= 0 && nr < size && nc < size) corner_attacks++;
    }
    int result = attacked * 10 + corner_attacks;
    (void)result;
}

void trim_left_whitespace() {
    std::string raw = "\t  \n  leading spaces removed";
    std::size_t start = 0;
    while (start < raw.size() && (raw[start] == ' ' || raw[start] == '\t' || raw[start] == '\n')) ++start;
    std::string trimmed = raw.substr(start);
    std::size_t removed = start;
    (void)removed;
    (void)trimmed;
}
