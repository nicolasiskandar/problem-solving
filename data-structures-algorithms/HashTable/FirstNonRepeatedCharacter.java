package HashTable;

import java.util.HashMap;
import java.util.Map;

public class FirstNonRepeatedCharacter {
    public static void main(String[] args) {
        String str = "a green apple";
        char first = getFirstNonRepeatedCharacter(str);
        System.out.println(first);
    }

    public static char getFirstNonRepeatedCharacter(String str) {
        Map<Character, Integer> frequencies = new HashMap<>();

        var chars = str.toCharArray();
        for (char c : chars) {
            frequencies.put(c, frequencies.getOrDefault(c, 0) + 1);
        }

        for (char c : chars)
            if (frequencies.get(c) == 1)
                return c;

        return Character.MIN_VALUE;
    }
}
