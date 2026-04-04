package Queue;

public class PriorityQueueMain {
    public static void main(String[] args) {
        PriorityQueue queue = new PriorityQueue();
        queue.enqueue(7);
        queue.enqueue(1);
        queue.enqueue(5);
        queue.enqueue(3);
        queue.enqueue(2);
        System.out.println(queue);

        System.out.println(queue.dequeue());
        System.out.println(queue);
        System.out.println(queue.peek());
    }
}
