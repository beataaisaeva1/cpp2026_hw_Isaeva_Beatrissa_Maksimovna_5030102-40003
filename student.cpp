#include "student.h"
#include <random>

namespace {
    std::mt19937 rng(std::random_device{}());
    std::uniform_int_distribution<int> dist(0, 99);
}

Student::Student(const std::string& name)
    : name(name) {
}

std::string Student::getName() const {
    return name;
}

GoodStudent::GoodStudent(const std::string& name)
    : Student(name) {
}

Solution GoodStudent::solve(const QuadraticEquation& eq) {
    return eq.solve();
}

AverageStudent::AverageStudent(const std::string& name)
    : Student(name) {
}

Solution AverageStudent::solve(const QuadraticEquation& eq) {
    if (dist(rng) < 50) {
        return eq.solve();
    }

    Solution s;
    s.x1 = 0.0;
    s.rootsCount = 1;
    return s;
}

BadStudent::BadStudent(const std::string& name)
    : Student(name) {
}

Solution BadStudent::solve(const QuadraticEquation&) {
    Solution s;
    s.x1 = 0.0;
    s.rootsCount = 1;
    return s;
}
    