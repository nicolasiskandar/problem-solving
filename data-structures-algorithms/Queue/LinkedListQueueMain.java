package Queue;

public class LinkedListQueueMain {
    public static void main(String[] args) {
        LinkedListQueue queue = new LinkedListQueue();
        queue.enqueue(10);
        queue.enqueue(20);
        queue.enqueue(30);

        System.out.println(queue);

        System.out.println(queue.peek());

        System.out.println(queue.dequeue());
        System.out.println(queue);

        System.out.println("Size: " + queue.size());
    }
}
