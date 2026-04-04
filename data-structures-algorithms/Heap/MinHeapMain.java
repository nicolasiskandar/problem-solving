package Heap;

public class MinHeapMain {
    public static void main(String[] args) {
        MinHeap heap = new MinHeap();
        heap.insert(20, "a");
        heap.insert(15, "b");
        heap.insert(30, "c");
        heap.insert(10, "d");
        heap.insert(12, "e");
        heap.insert(9, "e");

        System.out.println("Heap: " + heap);
        System.out.println("Min: " + heap.min());

        while (!heap.isEmpty()) {
            System.out.println("Removed: " + heap.remove());
        }
    }
}
