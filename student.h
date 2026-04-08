#pragma once
#include <vector>
#include <string>
#include "equation.h"

struct Solution {
	std::vector<double> roots;
};

class Student {
protected:
	std::string name;
public:
	Student(std::string name) : name(name) {}
	virtual Solution solve(const QuadraticEquation& eq) = 0;
	std::string getName() const {
		return name;
	}
};

class GoodStudent : public Student {
public:
	GoodStudent(std::string name) : Student(name) {}

	Solution solve(const QuadraticEquation& eq) override {
		Solution s;
		s.roots = eq.solve();
		return s;
	}
};

class AverageStudent : public Student {
public:
	AverageStudent(std::string name) : Student(name) {}

	Solution solve(const QuadraticEquation& eq) override {
		if (rand() % 100 < 50) {
			Solution s;
			s.roots = eq.solve();
			return s;
		}
		else {
			return {
				{0}
			};
		}
	}
};

class BadStudent : public Student {
public:
	BadStudent(std::string name) : Student(name) {}

	Solution solve(const QuadraticEquation& eq) override {
		return {
			{0}
		};
	}
};
