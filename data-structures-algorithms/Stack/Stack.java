package Stack;

import java.util.Arrays;

public class Stack {
    private final int[] items;
    private int size;

    public Stack() {
        this(5);
    }

    public Stack(int n) {
        items = new int[n];
        size = 0;
    }

    public void push(int item) {
        if (isFull())
            throw new StackOverflowError("Stack is full");

        items[size++] = item;
    }

    public int pop() {
        if (isEmpty())
            throw new IllegalStateException("Stack is empty");

        return items[--size];
    }

    public int peek() {
        if (isEmpty())
            throw new IllegalStateException("Stack is empty");

        return items[size - 1];
    }

    public boolean isEmpty() {
        return size == 0;
    }

    public boolean isFull() {
        return size == items.length;
    }

    @Override
    public String toString() {
//        StringBuilder sb = new StringBuilder("[");
//        for (int i = 0; i < size - 1; i++)
//            sb.append(items[i]).append(", ");
//        sb.append(items[size - 1]).append("]");
//        return sb.toString();
        var content = Arrays.copyOfRange(items, 0, size);
        return Arrays.toString(content);
    }
}
