package Queue;

import java.util.Arrays;

public class PriorityQueue {
    private final int[] items;
    private int size;

    public PriorityQueue() {
        this(10);
    }

    public PriorityQueue(int n) {
        this.items = new int[n];
    }

    public void enqueue(int item) {
        if (isFull())
            throw new IllegalStateException("Queue is full");

        int i = shiftItemsToInsert(item);
        items[i] = item;
        size++;
    }

    private int shiftItemsToInsert(int item) {
        int i;
        for (i = size - 1; i >= 0; i--) {
            if (items[i] <= item)
                break;
            items[i + 1] = items[i];
        }
        return i + 1;
    }

    public int dequeue() {
        if (isEmpty())
            throw new IllegalStateException("Queue is empty");

        int removed = items[0];

        for (int i = 0; i < size - 1; i++) {
            items[i] = items[i + 1];
        }

        size--;
        return removed;
    }

    public int peek() {
        return items[0];
    }

    public boolean isFull() {
        return size == items.length;
    }

    public boolean isEmpty() {
        return size == 0;
    }

    @Override
    public String toString() {
        int[] res = Arrays.copyOfRange(items, 0, size);
        return Arrays.toString(res);
    }
}
