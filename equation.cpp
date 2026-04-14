#include "equation.h"
#include <cmath>

namespace {
    const double EPS = 1e-9;
}

QuadraticEquation::QuadraticEquation(double a, double b, double c) : a(a), b(b), c(c) {
}

Solution QuadraticEquation::solve() const {
    Solution s;

    if (std::abs(a) < EPS) {
        return s;
    }

    double D = b * b - 4 * a * c;

    if (D > EPS) {
        s.x1 = (-b + std::sqrt(D)) / (2 * a);
        s.x2 = (-b - std::sqrt(D)) / (2 * a);
        s.rootsCount = 2;
    }
    else if (std::abs(D) < EPS) {
        s.x1 = -b / (2 * a);
        s.rootsCount = 1;
    }

    return s;
}
   