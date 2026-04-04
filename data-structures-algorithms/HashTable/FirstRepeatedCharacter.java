package HashTable;

import java.util.HashSet;
import java.util.Set;

public class FirstRepeatedCharacter {
    public static void main(String[] args) {
        String str = "green apple";
        char firstRepeatedCharacter = getFirstRepeatedCharacter(str);
        System.out.println(firstRepeatedCharacter);
    }

    public static char getFirstRepeatedCharacter(String str) {
        Set<Character> seen = new HashSet<>();

        for (char c : str.toCharArray()) {
            if (seen.contains(c))
                return c;

            seen.add(c);
        }

        return Character.MIN_VALUE;
    }
}
