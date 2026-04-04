package Stack;

public class MinStack {
    private final Stack stack;
    private final Stack minStack;

    public MinStack() {
        stack = new Stack();
        minStack = new Stack();
    }

    public void push(int item) {
        stack.push(item);
        if (minStack.isEmpty() || item <= minStack.peek())
            minStack.push(item);
    }

    public int pop() {
        int popped = stack.pop();
        if (popped == minStack.peek())
            minStack.pop();
        return popped;
    }

    public int min() {
        return minStack.peek();
    }

    public int peek() {
        return stack.peek();
    }

    public boolean isEmpty() {
        return stack.isEmpty();
    }

    public boolean isFull() {
        return stack.isFull();
    }

    @Override
    public String toString() {
        return stack.toString();
    }
}
