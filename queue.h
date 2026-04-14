#pragma once

#include <stdexcept>

template <typename T>
class MyQueue {
private:
    struct Node {
        T data;
        Node* next;

        Node(const T& value)
            : data(value), next(nullptr) {
        }
    };

    Node* head;
    Node* tail;

public:
    MyQueue()
        : head(nullptr), tail(nullptr) {
    }

    ~MyQueue() {
        while (!empty()) {
            pop();
        }
    }

    void push(const T& value) {
        Node* newNode = new Node(value);

        if (tail == nullptr) {
            head = newNode;
            tail = newNode;
        }
        else {
            tail->next = newNode;
            tail = newNode;
        }
    }

    void pop() {
        if (head == nullptr) {
            return;
        }

        Node* temp = head;
        head = head->next;
        delete temp;

        if (head == nullptr) {
            tail = nullptr;
        }
    }

    T& front() {
        if (head == nullptr) {
            throw std::out_of_range("Queue is empty");
        }

        return head->data;
    }

    const T& front() const {
        if (head == nullptr) {
            throw std::out_of_range("Queue is empty");
        }

        return head->data;
    }

    bool empty() const {
        return head == nullptr;
    }
};
    