package Queue;

import java.util.ArrayDeque;
import java.util.Queue;

public class StackWithTwoQueues {
    private Queue<Integer> queue1;
    private Queue<Integer> queue2;

    public StackWithTwoQueues() {
        this.queue1 = new ArrayDeque<>();
        this.queue2 = new ArrayDeque<>();
    }

    // in the current implementation it's optimized for push operation O(1) while pop and peek are O(n)
    // if you want it optimized for pop and peek O(1) while push O(n) you'll have to push the new item to queue2 then
    // move all elements from queue1 to queue2 then swap them, and for pop and peek return the first element in queue1
    public void push(int item) {
        queue1.add(item);
    }

    public int pop() {
        if (isEmpty())
            throw new IllegalStateException("Queue is empty");

        while (queue1.size() > 1)
            queue2.add(queue1.remove());
        int removed = queue1.remove();

        var temp = queue1;
        queue1 = queue2;
        queue2 = temp;

        return removed;
    }

    public int peek() {
        if (isEmpty())
            throw new IllegalStateException("Queue is empty");

        while (queue1.size() > 1)
            queue2.add(queue1.remove());
        int removed = queue1.remove();

        var temp = queue1;
        queue1 = queue2;
        queue2 = temp;

        queue1.add(removed);

        return removed;
    }

    public int size() {
        return queue1.size();
    }

    public boolean isEmpty() {
        return queue1.isEmpty();
    }

    @Override
    public String toString() {
        return queue1.toString();
    }
}
