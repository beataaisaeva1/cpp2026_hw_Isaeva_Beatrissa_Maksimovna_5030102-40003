#include "teacher.h"
#include <cmath>
#include <iostream>
#include <utility>

namespace {
    const double EPS = 1e-6;

    bool equalDouble(double x, double y) {
        return std::abs(x - y) < EPS;
    }
}

bool Teacher::check(const QuadraticEquation& eq, const Solution& sol) const {
    Solution correct = eq.solve();

    if (correct.rootsCount != sol.rootsCount) {
        return false;
    }

    if (correct.rootsCount == 0) {
        return true;
    }

    if (correct.rootsCount == 1) {
        return equalDouble(correct.x1, sol.x1);
    }

    bool sameOrder =
        equalDouble(correct.x1, sol.x1) &&
        equalDouble(correct.x2, sol.x2);

    bool swappedOrder =
        equalDouble(correct.x1, sol.x2) &&
        equalDouble(correct.x2, sol.x1);

    return sameOrder || swappedOrder;
}

void Teacher::process(MyQueue<Letter>& q) {
    while (!q.empty()) {
        Letter current = q.front();
        q.pop();

        results[current.studentName];

        if (check(current.eq, current.sol)) {
            results[current.studentName]++;
        }
    }
}

void Teacher::printResults() const {
    std::cout << "Results:\n";

    for (const auto& pair : results) {
        std::cout << pair.first << ": " << pair.second << '\n';
    }
}
     