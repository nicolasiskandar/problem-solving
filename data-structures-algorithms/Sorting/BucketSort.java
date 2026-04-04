package Sorting;

import java.util.*;

public class BucketSort {
    public static void sort(int[] array) {
        if (array == null || array.length <= 1) return;

        int numberOfBuckets = (int) Math.sqrt(array.length);
        int i = 0;
        for (var bucket : createBuckets(array, numberOfBuckets)) {
            Collections.sort(bucket);
            for (var item : bucket)
                array[i++] = item;
        }
    }

    private static List<List<Integer>> createBuckets(int[] array, int numberOfBuckets) {
        List<List<Integer>> buckets = new ArrayList<>();
        for (int i = 0; i < numberOfBuckets; i++)
            buckets.add(new LinkedList<>());

        int max = Arrays.stream(array).max().getAsInt();

        for (int item : array) {
            int index = (item * numberOfBuckets) / (max + 1);
            buckets.get(index).add(item);
        }

        return buckets;
    }
}
