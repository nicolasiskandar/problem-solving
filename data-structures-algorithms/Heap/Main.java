package Heap;

public class Main {
    public static void main(String[] args) {
        MinPriorityQueue queue = new MinPriorityQueue();
        queue.enqueue("A", 10);
        queue.enqueue("C", 30);
        queue.enqueue("B", 20);

        System.out.println(queue);

        while (!queue.isEmpty())
            System.out.println(queue.dequeue());
    }
}
