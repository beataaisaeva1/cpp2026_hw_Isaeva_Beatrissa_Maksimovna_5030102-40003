#include <iostream>
#include <vector>
#include <string>
#include <cmath>
#include <map>
#include <clocale>

template <typename T>

class MyQueue {
private:
	struct Node {
		T data;
		Node* next;
		Node(const T& value) : data(value), next(nullptr) {}
	};
	Node* head;
	Node* tail;
public:
	MyQueue() : head(nullptr), tail(nullptr) {}

	~MyQueue() {
		while (!empty()) {
			pop();
		}
	}

	void push(const T& value) {
		Node* newNode = new Node(value);

		if (!tail) {
			head = tail = newNode;
		}
		else {
			tail->next = newNode;
			tail = newNode;
		}
	}

	void pop() {
		if (!head) {
			return;
		}
		Node* temp = head;
		head = head->next;
		delete temp;
		if (!head) {
			tail = nullptr;
		}
	}

	T& front() {
		return head->data;
	}

	bool empty() {
		return head == nullptr;
	}
};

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

int main() {
	setlocale(LC_ALL, "Russian");
	srand(time(NULL));

	std::vector<QuadraticEquation> equations = {
		{1, -3, 2},
		{1, -2, 1},
		{1, 0, -4}
	};

	std::vector<Student*> students = {
		new GoodStudent("Мария"),
		new AverageStudent("Борис"),
		new BadStudent("Алла")
	};

	MyQueue<letter> q;

	for (auto eq : equations) {
		for (auto student : students) {
			letter let{ eq, student->solve(eq), student->getName() };
			q.push(let);
		}
	}
	Teacher teacher;
	teacher.process(q);
	teacher.printResults();

	return 0;
}