package Sorting;

import java.util.Arrays;

public class Main {
    public static void main(String[] args) {
        int[] array = {3, 1, 2, 9, 8, 6};
        BucketSort.sort(array);
        System.out.println(Arrays.toString(array));
    }
}
