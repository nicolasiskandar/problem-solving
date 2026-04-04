package HashTable;

import java.util.HashSet;
import java.util.Set;

public class UniquePairsWithDiff {
    public static void main(String[] args) {
        int[] array = {1, 7, 5, 9, 2, 12, 3};
        int count = countPairsWithDiff(array, 2);
        System.out.println(count);
    }

    public static int countPairsWithDiff(int[] array, int k) {
        Set<Integer> set = new HashSet<>();
        for (int num : array)
            set.add(num);

        int count = 0;
        for (int num : array) {
            if (set.contains(num + k))
                count++;
        }

        return count;
    }
}
