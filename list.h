#pragma once
#include <iostream>

template <class T>
struct BiList {
    T val;
    BiList<T>* next;
    BiList<T>* prev;
};

template <class T>
class DList {
private:
    BiList<T>* fake;
    int sz;

public:
    DList() {
        fake = new BiList<T>;
        fake->next = nullptr;
        fake->prev = nullptr;
        sz = 0;
    }

    ~DList() {
        BiList<T>* cur = fake->next;
        while (cur != nullptr) {
            BiList<T>* temp = cur;
            cur = cur->next;
            delete temp;
        }
        delete fake;
    }

    bool empty() {
        return (sz == 0);
    }

    void push_back(T x) {
        BiList<T>* node = new BiList<T>;
        node->val = x;
        node->next = nullptr;
        node->prev = nullptr;

        if (empty()) {
            fake->next = node;
            fake->prev = node;
            node->prev = fake;
        } else {
            BiList<T>* tail = fake->prev;
            tail->next = node;
            node->prev = tail;
            fake->prev = node;
        }

        sz++;
    }

    void push_front(T x) {
        BiList<T>* node = new BiList<T>;
        node->val = x;
        node->next = nullptr;
        node->prev = nullptr;

        if (empty()) {
            fake->next = node;
            fake->prev = node;
            node->prev = fake;
        } else {
            BiList<T>* head = fake->next;
            node->next = head;
            node->prev = fake;
            head->prev = node;
            fake->next = node;
        }

        sz++;
    }

    void print() {
        BiList<T>* cur = fake->next;
        while (cur != nullptr) {
            std::cout << cur->val << " ";
            cur = cur->next;
        }
        std::cout << "\n";
    }

    void from_array(T arr[], int n) {
        for (int i = 0; i < n; i++) {
            push_back(arr[i]);
        }
    }
};