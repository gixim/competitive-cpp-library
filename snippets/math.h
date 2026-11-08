#ifndef __SNIPPETS_MATH__
#define __SNIPPETS_MATH__

#include <cassert>
#include <cmath>

// Source:
// https://github.com/gixim/competitive-cpp-library/blob/main/snippets/math.h
namespace snippets::math {

// Returns ceil(a / b)
template <typename T>
T div_ceil(T a, T b) {
    assert(a >= 0);
    assert(b > 0);
    return (a + b - 1) / b;
}

// Returns floor(sqrt(n))
// Reference:
// https://nyaannyaan.github.io/library/math/isqrt.hpp.html
template <typename T>
T isqrt(T n) {
    if (n <= 0) {
        return 0;
    }
    T x = std::sqrt(n);
    while ((x + 1) * (x + 1) <= n) {
        x++;
    }
    while (x * x > n) {
        x--;
    }
    return x;
}

// Checks if [l1, r1) and [l2, r2) have a common range
// Checks [l1, r1] and [l2, r2] instead if right_inclusive = true
// Reference:
// https://youtu.be/oEkfBxZNUoA?t=21
template <typename T>
inline bool intersect(T l1, T r1, T l2, T r2, bool right_inclusive = false) {
    if (right_inclusive) {
        return std::max(l1, l2) <= std::min(r1, r2);
    } else {
        return std::max(l1, l2) < std::min(r1, r2);
    }
}

}  // namespace snippets::math

#endif
