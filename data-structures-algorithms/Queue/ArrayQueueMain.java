package Queue;

public class ArrayQueueMain {
    public static void main(String[] args) {
        ArrayQueue queue = new ArrayQueue(5);
        queue.enqueue(10);
        queue.enqueue(20);
        queue.enqueue(30);
        queue.enqueue(40);
        queue.enqueue(50);

        System.out.println(queue);

        queue.dequeue();
        queue.dequeue();
        System.out.println(queue);
        queue.enqueue(10);
        System.out.println(queue);

        queue.dequeue();
        queue.dequeue();

        System.out.println(queue.peek());
        System.out.println(queue.dequeue());

        System.out.println(queue);
        queue.enqueue(20);
        queue.enqueue(30);
        queue.enqueue(40);
        queue.enqueue(50);
        System.out.println(queue);

        queue.dequeue();
        System.out.println(queue);
    }
}
