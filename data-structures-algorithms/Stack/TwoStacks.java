package Stack;

public class TwoStacks {
    private final int[] items;
    public int left;
    public int right;

    public TwoStacks() {
        this(10);
    }

    public TwoStacks(int n) {
        items = new int[n];
        left = 0;
        right = n - 1;
    }

    public void push1(int item) {
        if (isFull())
            throw new StackOverflowError();

        items[left++] = item;
    }

    public void push2(int item) {
        if (isFull())
            throw new StackOverflowError();

        items[right--] = item;
    }

    public int pop1() {
        if (isEmpty1())
            throw new IllegalStateException();

        return items[--left];
    }

    public int pop2() {
        if (isEmpty2())
            throw new IllegalStateException();

        return items[++right];
    }

    public int peek1() {
        if (isEmpty1())
            throw new IllegalStateException();
        return items[left - 1];
    }

    public int peek2() {
        if (isEmpty2())
            throw new IllegalStateException();
        return items[right + 1];
    }

    public boolean isFull() {
        return left >= right;
    }

    public boolean isEmpty1() {
        return left == 0;
    }

    public boolean isEmpty2() {
        return right == items.length - 1;
    }

    public void printStacks() {
        System.out.print("Stack1: ");
        for (int i = 0; i < left; i++) System.out.print(items[i] + " ");
        System.out.println();

        System.out.print("Stack2: ");
        for (int i = items.length - 1; i > right; i--) System.out.print(items[i] + " ");
        System.out.println();
    }
}
