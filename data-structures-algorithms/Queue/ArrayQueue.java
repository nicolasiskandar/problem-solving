package Queue;

import java.util.Arrays;

public class ArrayQueue {
    private static final int DEFAULT_CAPACITY = 5;
    private final int[] items;
    private int size;
    private int l;
    private int r;

    public ArrayQueue() {
        this(DEFAULT_CAPACITY);
    }

    public ArrayQueue(int n) {
        items = new int[n];
        this.size = 0;
        l = r = 0;
    }

    public void enqueue(int item) {
        if (isFull())
            throw new IllegalStateException("Queue is full");

        items[r] = item;
        r = (r + 1) % items.length;
        size++;
    }

    public int dequeue() {
        if (isEmpty())
            throw new IllegalStateException("Queue is Empty");

        var item = items[l];
        l = (l + 1) % items.length;
        size--;
        return item;
    }

    public int peek() {
        if (isEmpty())
            throw new IllegalStateException("Queue is Empty");

        return items[l];
    }

    public boolean isFull() {
        return size == items.length;
    }

    public boolean isEmpty() {
        return size == 0;
    }

    @Override
    public String toString() {
        int[] result = new int[size];
        for (int i = 0; i < size; i++) {
            result[i] = items[(l + i) % items.length];
        }
        return Arrays.toString(result);
    }
}
