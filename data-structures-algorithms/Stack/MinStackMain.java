package Stack;

public class MinStackMain {
    public static void main(String[] args) {
        MinStack stack = new MinStack();
        stack.push(5);
        stack.push(2);
        stack.push(10);
        stack.push(1);
        System.out.println(stack);
        System.out.println(stack.min());
        stack.pop();
        System.out.println(stack.min());
    }
}
