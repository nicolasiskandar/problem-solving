package Array;

public class Array {
    private int[] arr;
    private int size;

    public Array() {
        this(5);
    }

    public Array(int length) {
        arr = new int[length];
        this.size = 0;
    }

    public void insert(int item) {
        if (size == arr.length)
            resize();

        arr[size] = item;
        size++;
    }

    public void insertAt(int item, int index) {
        if (size == arr.length)
            resize();

        if (index < 0 || index >= size)
            throw new IndexOutOfBoundsException();

        for (int i = size; i > index; i--)
            arr[i] = arr[i - 1];

        arr[index] = item;
        size++;
    }

    public int get(int index) {
        if (index < 0 || index >= size)
            throw new IndexOutOfBoundsException();
        return arr[index];
    }

    public int removeAt(int index) {
        if (index < 0 || index >= size)
            throw new IndexOutOfBoundsException();

        int removedItem = arr[index];

        for (int i = index; i < size; i++)
            arr[i] = arr[i + 1];

        size--;
        return removedItem;
    }

    public int indexOf(int item) {
        for (int i = 0; i < size; i++)
            if (arr[i] == item)
                return i;
        return -1;
    }

    private void resize() {
        int[] temp = new int[arr.length * 2];

        for (int i = 0; i < size; i++)
            temp[i] = arr[i];

        arr = temp;
    }

    public int size() {
        return size;
    }

    public int max() {
        int max = arr[0];
        for (int num : arr)
            if (num > max)
                max = num;
        return max;
    }

    public Array intersect(Array otherArr) {
        Array intersection = new Array(size);

        for (int i = 0; i < otherArr.size(); i++) {
            int item = otherArr.get(i);

            if (this.indexOf(item) != -1)
                intersection.insert(item);
        }

        return intersection;
    }

    public void reverse() {
        int i = 0;
        int j = size - 1;
        while (i < j) {
            int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
            i++;
            j--;
        }
    }

    @Override
    public String toString() {
        if (size == 0) return "[]";

        StringBuilder sb = new StringBuilder("[");
        for (int i = 0; i < size - 1; i++)
            sb.append(arr[i]).append(", ");
        sb.append(arr[size - 1]).append("]");

        return sb.toString();
    }
}
