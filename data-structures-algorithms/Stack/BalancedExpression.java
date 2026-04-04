package Stack;

import java.util.HashMap;
import java.util.Map;
import java.util.Stack;

public class BalancedExpression {
    public static void main(String[] args) {
        String str = ")1 + 2";
        System.out.println("Is balanced: " + isBalanced(str));
    }

    public static boolean isBalanced(String input) {
        if (input == null)
            throw new IllegalArgumentException();

        Map<Character, Character> map = new HashMap<>();
        map.put(')', '(');
        map.put('}', '{');
        map.put(']', '[');
        map.put('>', '<');
        Stack<Character> stack = new Stack<>();

        for (char c : input.toCharArray()) {
            if (map.containsValue(c)) {
                stack.push(c);
            } else if (map.containsKey(c)) {
                if (stack.isEmpty() || stack.pop() != map.get(c))
                    return false;
            }
        }

        return stack.isEmpty();
    }
}