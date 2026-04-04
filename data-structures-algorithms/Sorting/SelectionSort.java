package Sorting;

public class SelectionSort {
    public static void sort(int[] array) {
        for (int i = 0; i < array.length; i++)
            swap(array, i, getMinIndex(array, i));
    }

    private static int getMinIndex(int[] array, int i) {
        int minIndex = i;
        for (int j = i; j < array.length; j++)
            if (array[j] < array[minIndex])
                minIndex = j;
        return minIndex;
    }

    private static void swap(int[] array, int i, int j) {
        int temp = array[i];
        array[i] = array[j];
        array[j] = temp;
    }
}
