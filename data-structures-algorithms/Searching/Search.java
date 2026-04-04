package Searching;

public class Search {

    private static int left;
    private static int right;
    private static int middle;

    public static int linearSearch(int[] array, int target) {
        for (int i = 0; i < array.length; i++)
            if (array[i] == target)
                return i;
        return -1;
    }

    public static int binarySearch(int[] array, int target) {
        int left = 0, right = array.length - 1;

        while (left <= right) {
            int middle = left + (right - left) / 2;

            if (array[middle] == target) return middle;
            if (array[middle] < target) left = middle + 1;
            else right = middle - 1;
        }

        return -1;
    }

    public static int binarySearchRec(int[] array, int target) {
        return binarySearchRec(array, target, 0, array.length - 1);
    }

    private static int binarySearchRec(int[] array, int target, int left, int right) {
        if (left > right) return -1;

        int middle = left + (right - left) / 2;

        if (array[middle] == target) return middle;
        if (array[middle] > target) return binarySearchRec(array, target, left, middle - 1);
        return binarySearchRec(array, target, middle + 1, right);
    }

    public static int ternarySearch(int[] array, int target) {
        int left = 0, right = array.length - 1;

        while (left <= right) {
            int partitionSize = (right - left) / 3;
            int mid1 = left + partitionSize;
            int mid2 = right - partitionSize;

            if (array[mid2] < target) left = mid2 + 1;
            else if (array[mid2] == target) return mid2;
            else if (array[mid2] > target && array[mid1] < target) {
                left = mid1 + 1;
                right = mid2 - 1;
            } else if (array[mid1] == target) return mid1;
            else right = mid1 - 1;
        }

        return -1;
    }

    public static int ternarySearchRec(int[] array, int target) {
        return ternarySearchRec(array, target, 0, array.length - 1);
    }

    private static int ternarySearchRec(int[] array, int target, int left, int right) {
        if (left > right) return -1;

        int partitionSize = (right - left) / 3;
        int mid1 = left + partitionSize;
        int mid2 = right - partitionSize;

        if (array[mid2] < target) return ternarySearchRec(array, target, mid2 + 1, right);
        if (array[mid2] == target) return mid2;
        if (array[mid2] > target && array[mid1] < target) return ternarySearchRec(array, target, mid1 + 1, mid2 - 1);
        if (array[mid1] == target) return mid1;
        return ternarySearchRec(array, target, left, mid1 - 1);
    }

    public static int jumpSearch(int[] array, int target) {
        int n = array.length;
        int blockSize = (int) Math.sqrt(n);
        int start = 0;
        int next = blockSize;

        while (start < n &&
                array[next - 1] < target) {
            start = next;
            next = Math.min(start + blockSize, n);
        }

        for (int i = start; i < next; i++)
            if (array[i] == target)
                return i;

        return -1;
    }

    public static int exponentialSearch(int[] array, int target) {
        int bound = 1;
        while (bound < array.length &&
                array[bound] < target)
            bound *= 2;

        int left = bound / 2;
        int right = Math.min(bound, array.length - 1);

        return binarySearchRec(array, target, left, right);
    }
}
