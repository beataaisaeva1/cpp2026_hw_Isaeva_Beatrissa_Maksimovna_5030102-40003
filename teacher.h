#pragma once

#include <map>
#include <string>
#include "queue.h"
#include "student.h"

struct Letter {
    QuadraticEquation eq;
    Solution sol;
    std::string studentName;
};

class Teacher {
private:
    std::map<std::string, int> results;

    bool check(const QuadraticEquation& eq, const Solution& sol) const;

public:
    void process(MyQueue<Letter>& q);
    void printResults() const;
};
   
