package Stack;

import java.util.Stack;

public class ReverseString {
    public static void main(String[] args) {
        String str = "abcd";
        String reversed = reverse(str);
        System.out.println(reversed);
    }

    private static String reverse(String input) {
        if (input == null)
            throw new IllegalArgumentException();

        Stack<Character> stack = new Stack<>();

        for (char c : input.toCharArray())
            stack.push(c);

        StringBuilder sb = new StringBuilder();
        while (!stack.empty())
            sb.append(stack.pop());

        return sb.toString();
    }
}
