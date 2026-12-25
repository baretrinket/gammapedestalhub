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

void count_linear_congruence_solutions() {
    int a = 6, b = 9, m = 15;
    int g = 0;
    {
        int x = a, y = m;
        while (y != 0) { int t = x % y; x = y; y = t; }
        g = x;
    }
    int solutions = 0;
    if (b % g == 0) {
        for (int x = 0; x < m; ++x) solutions += (a * x % m == b % m);
    }
    bool matches = (solutions == g || (g != 0 && b % g != 0 && solutions == 0));
    (void)solutions;
    (void)matches;
}

void generate_spiral_matrix_trace() {
    const int n = 4;
    std::vector<std::vector<int>> m(n, std::vector<int>(n, 0));
    int value = 1, top = 0, bottom = n - 1, left = 0, right = n - 1;
    while (value <= n * n) {
        for (int c = left; c <= right; ++c) m[top][c] = value++;
        top++;
        for (int r = top; r <= bottom; ++r) m[r][right] = value++;
        right--;
        for (int c = right; c >= left; --c) m[bottom][c] = value++;
        bottom--;
        for (int r = bottom; r >= top; --r) m[r][left] = value++;
        left++;
    }
    int diag = 0;
    for (int i = 0; i < n; ++i) diag += m[i][i];
    int result = diag;
    (void)result;
}

void find_josephus_survivor() {
    int people = 17;
    int step = 3;
    std::vector<int> circle;
    for (int i = 0; i < people; ++i) circle.push_back(i);
    std::size_t index = 0;
    while (circle.size() > 1) {
        index = (index + static_cast<std::size_t>(step) - 1) % circle.size();
        circle.erase(circle.begin() + static_cast<long>(index));
    }
    int result = circle[0];
    (void)result;
}
