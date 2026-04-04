package Stack;

public class TwoStacksMain {
    public static void main(String[] args) {
        TwoStacks stacks = new TwoStacks(10);

        stacks.push1(1);
        stacks.push1(2);
        stacks.push1(3);

        stacks.push2(10);
        stacks.push2(9);
        stacks.push2(8);

        System.out.println("Stack 1 empty: " + stacks.isEmpty1());
        System.out.println("Stack 2 empty: " + stacks.isEmpty2());

        stacks.push1(4);
        stacks.push1(5);
        stacks.push1(6);

        System.out.println(stacks.isFull());
        stacks.printStacks();

        System.out.println(stacks.pop1());
        System.out.println(stacks.pop2());

        System.out.println(stacks.peek1());
        System.out.println(stacks.peek2());

        stacks.printStacks();
    }
}
