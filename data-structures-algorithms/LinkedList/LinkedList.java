package LinkedList;

import java.util.NoSuchElementException;

public class LinkedList {
    private class Node {
        private final int value;
        private Node next;

        public Node(int value) {
            this.value = value;
        }
    }

    private Node head;
    private Node tail;
    private int size = 0;

    public void addFirst(int value) {
        Node node = new Node(value);

        if (isEmpty()) {
            head = tail = node;
        } else {
            node.next = head;
            head = node;
        }

        size++;
    }

    public void addLast(int value) {
        Node node = new Node(value);

        if (isEmpty()) {
            head = tail = node;
        } else {
            tail.next = node;
            tail = node;
        }

        size++;
    }

    public void deleteFirst() {
        if (isEmpty()) throw new NoSuchElementException();

        if (head == tail) {
            head = tail = null;
        } else {
            var temp = head;
            head = head.next;
            temp.next = null;
        }
        size--;
    }

    public void deleteLast() {
        if (isEmpty()) throw new NoSuchElementException();

        if (head == tail) {
            head = tail = null;
        } else {
            Node previous = getPrevious(tail);
            tail = previous;
            previous.next = null;
        }
        size--;
    }

    public int getFirst() {
        if (isEmpty()) throw new NoSuchElementException();
        return head.value;
    }

    public int getLast() {
        if (isEmpty()) throw new NoSuchElementException();
        return tail.value;
    }

    public int indexOf(int value) {
        int index = 0;
        Node cur = head;
        while (cur != null) {
            if (cur.value == value) return index;
            cur = cur.next;
            index++;
        }
        return -1;
    }

    public boolean contains(int value) {
        return indexOf(value) != -1;
    }

    public int size() {
        return size;
    }

    public int[] toArray() {
        int[] array = new int[size];
        var cur = head;
        int index = 0;
        while (cur != null) {
            array[index++] = cur.value;
            cur = cur.next;
        }
        return array;
    }

    public void reverse() {
        Node prev = null;
        Node cur = head;
        while (cur != null) {
            Node next = cur.next;
            cur.next = prev;
            prev = cur;
            cur = next;
        }

        tail = head;
        head = prev;
    }

    public int getKthFromTheEnd(int k) {
        if (isEmpty()) throw new IllegalStateException();
        if (k <= 0 || k > size) throw new IllegalArgumentException();

        Node left = head;
        Node right = head;
        for (int i = 0; i < k; i++) {
            right = right.next;
        }
        while (right != null) {
            right = right.next;
            left = left.next;
        }
        return left.value;
    }

    public int getMiddleElement() {
        if (isEmpty()) throw new IllegalStateException();

        Node slow = head;
        Node fast = head.next; // initialize it to head if you want to return the latter middle

        while (fast != null && fast.next != null) {
            slow = slow.next;
            fast = fast.next.next;
        }

        return slow.value;
    }

    public boolean hasLoop() {
        if (isEmpty()) return false;

        Node slow = head;
        Node fast = head;

        while (fast != null && fast.next != null) {
            slow = slow.next;
            fast = fast.next.next;
            if (fast == slow) return true;
        }

        return false;
    }

    public void makeCircular(int index) {
        if (isEmpty())
            throw new IllegalStateException();
        if (index < 0 || index >= size)
            throw new IllegalArgumentException();

        Node cur = head;
        for (int i = 0; i < index; i++)
            cur = cur.next;

        tail.next = cur;
    }

    private boolean isEmpty() {
        return head == null;
    }

    private Node getPrevious(Node node) {
        Node cur = head;
        while (cur != null && cur.next != node) {
            cur = cur.next;
        }
        return cur;
    }

    @Override
    public String toString() {
        if (isEmpty()) return "[]";

        StringBuilder sb = new StringBuilder("[");
        Node cur = head;
        while (cur.next != null) {
            sb.append(cur.value).append(", ");
            cur = cur.next;
        }
        sb.append(cur.value).append("]");
        return sb.toString();
    }
}
