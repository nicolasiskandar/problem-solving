package Sorting;

import java.util.Arrays;

public class CountingSort {
    public static void sort(int[] array) {
        if (array.length == 0) return;

        int max = Arrays.stream(array).max().getAsInt();

        int[] freq = new int[max + 1];

        for (int num : array)
            freq[num]++;

        int j = 0;
        for (int i = 0; i <= max; i++)
            while (freq[i]-- > 0)
                array[j++] = i;
    }
}
