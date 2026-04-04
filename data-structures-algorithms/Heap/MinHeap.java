package Heap;

import java.util.Arrays;

public class MinHeap {
    private final Node[] items = new Node[10];
    private int size = 0;

    public void insert(int key, String value) {
        if (isFull()) throw new IllegalStateException();

        Node node = new Node(key, value);
        items[size++] = node;
        bubbleUp();
    }

    public Node remove() {
        if (isEmpty()) throw new IllegalStateException();

        Node root = items[0];

        items[0] = items[--size];
        bubbleDown();

        return root;
    }

    public boolean isFull() {
        return size == items.length;
    }

    public boolean isEmpty() {
        return size == 0;
    }

    private void bubbleUp() {
        int index = size - 1;
        while (index > 0 &&
                items[index].getKey() < items[parent(index)].getKey()) {
            swap(index, parent(index));
            index = parent(index);
        }
    }

    private void bubbleDown() {
        int index = 0;
        while (index < size && !isValidParent(index)) {
            int smallerChildIndex = smallerChildIndex(index);
            swap(index, smallerChildIndex);
            index = smallerChildIndex;
        }
    }

    private int parent(int index) {
        return (index - 1) / 2;
    }

    private int leftChildIndex(int index) {
        return index * 2 + 1;
    }

    private int rightChildIndex(int index) {
        return index * 2 + 2;
    }

    private Node leftChild(int index) {
        return items[leftChildIndex(index)];
    }

    private Node rightChild(int index) {
        return items[rightChildIndex(index)];
    }

    private boolean hasLeftChild(int index) {
        return leftChildIndex(index) < size;
    }

    private boolean hasRightChild(int index) {
        return rightChildIndex(index) < size;
    }


    private boolean isValidParent(int index) {
        if (!hasLeftChild(index)) return true;

        boolean isValid = items[index].getKey() <= leftChild(index).getKey();

        if (hasRightChild(index))
            isValid &= items[index].getKey() <= rightChild(index).getKey();

        return isValid;
    }

    private int smallerChildIndex(int index) {
        if (!hasLeftChild(index)) return index;
        if (!hasRightChild(index)) return leftChildIndex(index);

        return (leftChild(index).getKey() < rightChild(index).getKey()) ?
                leftChildIndex(index) :
                rightChildIndex(index);
    }

    private void swap(int first, int second) {
        Node temp = items[first];
        items[first] = items[second];
        items[second] = temp;
    }

    public Node min() {
        if (isEmpty())
            throw new IllegalStateException();

        return items[0];
    }

    public boolean isMinHeap() {
        for (int i = 0; i <= size / 2 - 1; i++) {
            if (!isValidParent(i))
                return false;
        }
        return true;
    }

    @Override
    public String toString() {
        return Arrays.toString(Arrays.copyOfRange(items, 0, size));
    }
}
