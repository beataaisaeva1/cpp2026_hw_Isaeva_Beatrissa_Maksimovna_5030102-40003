#pragma once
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
