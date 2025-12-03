#pragma once

#include <string>
#include <vector>
#include <iostream>
using namespace std;

// based on first part in ascending and second part in
// descending first basis
#include <vector>
#include <algorithm>

template <typename T>
struct greater {
    bool operator()(const T& a, const T& b) const {
        return a > b;  // Notice it uses operator> not operator<
    }
};

template <typename ItemType, typename Compare = std::greater<ItemType>>
class PriorityQueue {
private:
    std::vector<ItemType> heap;
    Compare comp;

    // Helper functions
    void heapifyUp(int index) {
        while (index > 0) {
            int parent = (index - 1) / 2;
            if (comp(heap[parent], heap[index])) {
                std::swap(heap[parent], heap[index]);
                index = parent;
            }
            else {
                break;
            }
        }
    }

    void heapifyDown(int index) {
        int left, right, smallest;
        while (true) {
            left = 2 * index + 1;
            right = 2 * index + 2;
            smallest = index;

            if (left < heap.size() && comp(heap[smallest], heap[left])) {
                smallest = left;
            }

            if (right < heap.size() && comp(heap[smallest], heap[right])) {
                smallest = right;
            }

            if (smallest != index) {
                std::swap(heap[index], heap[smallest]);
                index = smallest;
            }
            else {
                break;
            }
        }
    }

public:
    PriorityQueue() = default;

    bool empty() const {
        return heap.empty();
    }

    size_t size() const {
        return heap.size();
    }

    const ItemType& top() const {
        return heap.front();
    }

    void push(const ItemType& value) {
        heap.push_back(value);
        heapifyUp(heap.size() - 1);
    }

    void pop() {
        if (!heap.empty()) {
            heap[0] = heap.back();
            heap.pop_back();
            if (!heap.empty()) {
                heapifyDown(0);
            }
        }
    }

    void print() const {
        // Create a copy of the heap to avoid modifying the original
        vector<ItemType> temp = heap;
        sort(temp.begin(), temp.end(), comp);

        cout << "Priority Queue Contents: [";
        for (size_t i = 0; i < temp.size(); ++i) {
            cout << "(" << temp[i].first << "," << temp[i].second << ")";
            if (i != temp.size() - 1) {
                cout << ", ";
            }
        }
        cout << "]" << endl;
    }
};