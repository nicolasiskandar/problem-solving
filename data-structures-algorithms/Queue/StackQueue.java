package Queue;

import java.util.Stack;

public class StackQueue {
    private final Stack<Integer> inStack;
    private final Stack<Integer> outStack;

    public StackQueue() {
        inStack = new Stack<>();
        outStack = new Stack<>();
    }

    public void enqueue(int item) {
        inStack.push(item);
    }

    public int dequeue() {
        if (isEmpty())
            throw new IllegalStateException("Queue is empty");

        moveItemsFromInStackToOutStack();

        return outStack.pop();
    }

    public int peek() {
        if (isEmpty())
            throw new IllegalStateException("Queue is empty");

        moveItemsFromInStackToOutStack();

        return outStack.peek();
    }

    private void moveItemsFromInStackToOutStack() {
        if (outStack.isEmpty())
            while (!inStack.isEmpty())
                outStack.push(inStack.pop());
    }

    public boolean isEmpty() {
        return inStack.isEmpty() && outStack.isEmpty();
    }
}
