#include <fstream>
#include <iostream>
#include <vector>
#include "student.h"
#include "teacher.h"

std::vector<QuadraticEquation> readEquationsFromFile(const std::string& filename) {
    std::vector<QuadraticEquation> equations;
    std::ifstream fin(filename);

    if (!fin.is_open()) {
        std::cout << "Cannot open input file: " << filename << '\n';
        return equations;
    }

    double a, b, c;
    while (fin >> a >> b >> c) {
        equations.emplace_back(a, b, c);
    }

    return equations;
}

int main() {
    std::vector<QuadraticEquation> equations = readEquationsFromFile("input.txt");

    GoodStudent goodStudent("Maria");
    AverageStudent averageStudent("Boris");
    BadStudent badStudent("Alla");

    std::vector<Student*> students = {
        &goodStudent,
        &averageStudent,
        &badStudent
    };

    MyQueue<Letter> q;

    for (const auto& eq : equations) {
        for (Student* student : students) {
            Letter letter{ eq, student->solve(eq), student->getName() };
            q.push(letter);
        }
    }

    Teacher teacher;
    teacher.process(q);
    teacher.printResults();

    return 0;
}
   