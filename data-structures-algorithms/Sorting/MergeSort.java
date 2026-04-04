package Sorting;

public class MergeSort {
    public static void sort(int[] array) {
        if (array.length <= 1) return;

        int mid = array.length / 2;
        int[] left = new int[mid];
        for (int i = 0; i < mid; i++) left[i] = array[i];

        int[] right = new int[array.length - mid];
        for (int i = mid; i < array.length; i++) right[i - mid] = array[i];

        sort(left);
        sort(right);

        merge(left, right, array);
    }

    private static void merge(int[] left, int[] right, int[] result) {
        int i = 0, j = 0, k = 0;

        while (i < left.length && j < right.length) {
            if (left[i] <= right[j]) result[k++] = left[i++];
            else result[k++] = right[j++];
        }

        for (; i < left.length; i++) result[k++] = left[i];
        for (; j < right.length; j++) result[k++] = right[j];
    }
}
