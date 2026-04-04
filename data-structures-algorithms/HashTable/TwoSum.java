package HashTable;

import java.util.Arrays;
import java.util.HashMap;
import java.util.Map;

public class TwoSum {
    public static void main(String[] args) {
        int[] array = {2, 7, 11, 15};
        int[] indices = twoSum(array, 9);
        System.out.println(Arrays.toString(indices));
    }

    public static int[] twoSum(int[] array, int target) {
        Map<Integer, Integer> frequencies = new HashMap<>();

        for (int i = 0; i < array.length; i++) {
            int diff = target - array[i];

            if (frequencies.containsKey(diff))
                return new int[]{frequencies.get(diff), i};

            frequencies.put(array[i], i);
        }

        return new int[]{};
    }
}
