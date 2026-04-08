#pragma once
#include <vector>

class QuadraticEquation {
private:
	double a, b, c;
public:
	QuadraticEquation(double a, double b, double c) : a(a), b(b), c(c) {}
	std::vector<double> solve() const {
		std::vector<double> roots;
		double D = b * b - 4 * a * c;
		if (D > 0) {
			roots.push_back((-b + sqrt(D)) / (2 * a));
			roots.push_back((-b - sqrt(D)) / (2 * a));
		}
		else if (D == 0) {
			roots.push_back((-b) / (2 * a));
		}
		return roots;
	}
};
