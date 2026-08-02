#include <algorithm>
#include <iostream>
#include <stdexcept>
#include <utility>
#include <vector>

class MaxHeap {
   private:
    std::vector<int> data;

    void bubbleDown(int index) {
        while (true) {
            int left = leftChildIndex(index);
            int right = rightChildIndex(index);
            int largest = index;

            if (left < data.size() && data[left] > data[largest])
                largest = left;
            if (right < data.size() && data[right] > data[largest])
                largest = right;

            if (largest == index) break;

            std::swap(data[index], data[largest]);
            index = largest;
        }
    }

    void bubbleUp(int index) {
        while (index > 0 && data[index] > data[parentIndex(index)]) {
            std::swap(data[index], data[parentIndex(index)]);
            index = parentIndex(index);
        }
    }

    int parentIndex(int index) { return (index - 1) / 2; }
    int leftChildIndex(int index) { return 2 * index + 1; }
    int rightChildIndex(int index) { return 2 * index + 2; }

   public:
    MaxHeap() = default;

    explicit MaxHeap(const std::vector<int>& initialData) {
        buildHeap(initialData);
    }

    void buildHeap(const std::vector<int>& initialData) {
        data = initialData;
        for (int i = static_cast<int>(data.size()) / 2 - 1; i >= 0; i--)
            bubbleDown(i);
    }

    void push(int item) {
        data.push_back(item);
        bubbleUp(data.size() - 1);
    }

    int peek() const {
        if (this->empty()) throw std::runtime_error("heap is empty()");
        return data.front();
    }

    int pop() {
        if (this->empty()) throw std::runtime_error("heap is empty()");

        int maxValue = data.front();
        data[0] = data.back();
        data.pop_back();
        if (!this->empty()) bubbleDown(0);
        return maxValue;
    }

    bool empty() const { return data.empty(); }

    size_t size() const { return data.size(); }
};

int main() {
    MaxHeap heap;
    for (int v : {12, 45, 3, 78, 22, 9, 90, 1}) {
        heap.push(v);
    }

    std::cout << "Max: " << heap.peek() << "\n";

    std::cout << "Popped in order: ";
    while (!heap.empty()) {
        std::cout << heap.pop() << " ";
    }
    std::cout << "\n";

    MaxHeap fromArray(std::vector<int>{5, 1, 9, 3, 7, 2, 8});
    std::cout << "Built directly, max is: " << fromArray.peek() << "\n";

    return 0;
}
