package HashTable;

import java.util.HashMap;
import java.util.Map;

public class MostFrequentArrayElement {
    public static void main(String[] args) {
        int[] array = {1, 2, 2, 3, 3, 3, 4};
        int mostFrequent = getMostFrequent(array);
        System.out.println(mostFrequent);
    }

    public static int getMostFrequent(int[] array) {
        if (array.length == 0)
            throw new IllegalArgumentException("Array is empty");

        Map<Integer, Integer> frequencies = new HashMap<>();

        for (int num : array)
            frequencies.put(num, frequencies.getOrDefault(num, 0) + 1);

        int max = array[0];
        for (var entry : frequencies.entrySet()) {
            if (entry.getValue() > frequencies.get(max))
                max = entry.getKey();
        }

        return max;
    }
}
