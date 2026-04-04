package Heap;

public class MinPriorityQueue {
    private final MinHeap heap = new MinHeap();

    public void enqueue(String value, int priority) {
        heap.insert(priority, value);
    }

    public Node dequeue() {
        return heap.remove();
    }

    public boolean isEmpty() {
        return heap.isEmpty();
    }

    @Override
    public String toString() {
        return heap.toString();
    }
}
