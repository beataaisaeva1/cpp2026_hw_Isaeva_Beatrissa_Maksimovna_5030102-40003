#pragma once

struct Solution {
    double x1 = 0.0;
    double x2 = 0.0;
    int rootsCount = 0;
};

class QuadraticEquation {
private:
    double a;
    double b;
    double c;

public:
    QuadraticEquation(double a, double b, double c);
    Solution solve() const;
};
  