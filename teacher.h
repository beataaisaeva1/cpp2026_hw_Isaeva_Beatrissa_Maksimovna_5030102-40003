#pragma once
#include <map>
#include <iostream>
#include "queue.h"
#include "student.h"

struct letter {
	QuadraticEquation eq;
	Solution sol;
	std::string studentName;
};

class Teacher {
private:
	std::map<std::string, int> results;

	bool check(const QuadraticEquation& eq, const Solution& sol) {
		std::vector<double> correct = eq.solve();
		if (correct.size() != sol.roots.size()) {
			return false;
		}
		for (int i = 0; i < correct.size(); i++) {
			if (abs(correct[i] - sol.roots[i]) > 1e-15) {
				return false;
			}
		}
		return true;
	}
public:
	void process(MyQueue<letter>& q) {
		while (!q.empty()) {
			letter l = q.front();
			q.pop();

			results[l.studentName];

			if (check(l.eq, l.sol)) {
				results[l.studentName]++;
			}
		}
	}
	void printResults() {
		std::cout << "Результаты" << std::endl;
		for (const auto& pair : results) {
			std::cout << pair.first << ":" << pair.second << std::endl;
		}
	}
};
