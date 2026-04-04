package BinaryTree;

import java.util.ArrayList;
import java.util.List;

public class Tree {
    private class Node {
        private int value;
        private Node leftChild;
        private Node rightChild;

        public Node(int value) {
            this.value = value;
        }

        @Override
        public String toString() {
            return "Node=" + value;
        }
    }

    private Node root;

    public void insert(int value) {
        var node = new Node(value);

        if (root == null) {
            root = node;
            return;
        }

        Node current = root;
        while (true) {
            if (current.value > value) {
                if (current.leftChild == null) {
                    current.leftChild = node;
                    break;
                }
                current = current.leftChild;
            } else {
                if (current.rightChild == null) {
                    current.rightChild = node;
                    break;
                }
                current = current.rightChild;
            }
        }
    }

    public boolean find(int value) {
        var current = root;

        while (current != null) {
            if (value < current.value)
                current = current.leftChild;
            else if (value > current.value)
                current = current.rightChild;
            else return true;
        }

        return false;
    }

    public void traversePreOrder() {
        traversePreOrder(root);
    }

    private void traversePreOrder(Node root) {
        if (root == null) return;

        System.out.println(root.value);
        traversePreOrder(root.leftChild);
        traversePreOrder(root.rightChild);
    }

    public void traverseInOrder() {
        traverseInOrder(root);
    }

    private void traverseInOrder(Node root) {
        if (root == null) return;

        traverseInOrder(root.leftChild);
        System.out.println(root.value);
        traverseInOrder(root.rightChild);
    }

    public void traversePostOrder() {
        traversePostOrder(root);
    }

    private void traversePostOrder(Node root) {
        if (root == null) return;

        traversePostOrder(root.leftChild);
        traversePostOrder(root.rightChild);
        System.out.println(root.value);
    }

    public int height() {
        return height(root);
    }

    private int height(Node root) {
        if (root == null)
            return -1;

        return 1 + Math.max(
                height(root.leftChild),
                height(root.rightChild));
    }

    public int min() {
        return min(root);
    }

    // For a normal Binary Tree
    // O(n)
    private int min(Node root) {
        if (root == null)
            throw new IllegalStateException("Tree is empty");

        if (isLeaf(root))
            return root.value;

        var left = min(root.leftChild);
        var right = min(root.rightChild);

        return Math.min(Math.min(left, right), root.value);
    }

    // For a BST
    // O(log n)
    public int minBST() {
        if (root == null)
            throw new IllegalStateException("Tree is empty");

        var current = root;
        var last = current;
        while (current != null) {
            last = current;
            current = current.leftChild;
        }
        return last.value;
    }

    public boolean equals(Tree other) {
        if (other == null)
            return false;

        return equals(root, other.root);
    }

    private boolean equals(Node first, Node second) {
        if (first == null && second == null)
            return true;

        if (first == null || second == null)
            return false;

        return first.value == second.value &&
                equals(first.leftChild, second.leftChild) &&
                equals(first.rightChild, second.rightChild);
    }

    public void swapRoot() {
        var temp = root.leftChild;
        root.leftChild = root.rightChild;
        root.rightChild = temp;
    }

    public boolean isBinarySearchTree() {
        return isBinarySearchTree(root, Integer.MIN_VALUE, Integer.MAX_VALUE);
    }

    private boolean isBinarySearchTree(Node root, int min, int max) {
        if (root == null)
            return true;

        return root.value >= min && root.value <= max &&
                isBinarySearchTree(root.leftChild, min, root.value - 1) &&
                isBinarySearchTree(root.rightChild, root.value + 1, max);
    }

    public List<Integer> getNodesAtDistance(int distance) {
        var list = new ArrayList<Integer>();
        getNodesAtDistance(root, distance, list);
        return list;
    }

    private void getNodesAtDistance(Node root, int distance, ArrayList<Integer> list) {
        if (root == null)
            return;

        if (distance == 0) {
            list.add(root.value);
            return;
        }

        getNodesAtDistance(root.leftChild, distance - 1, list);
        getNodesAtDistance(root.rightChild, distance - 1, list);
    }

    public void traverseLevelOrder() {
        for (var i = 0; i <= height(); i++) {
            for (var value : getNodesAtDistance(i))
                System.out.println(value);
        }
    }

    private boolean isLeaf(Node node) {
        return node.leftChild == null && node.rightChild == null;
    }

    public int size() {
        int size = 0;

        for (var i = 0; i <= height(); i++)
            for (var _ : getNodesAtDistance(i))
                size++;

        return size;
    }

    public int countLeaves() {
        int numberOfLeaves = 0;

        for (var _ : getNodesAtDistance(height()))
            numberOfLeaves++;

        return numberOfLeaves;
    }

    public int max() {
        return max(root);
    }

    private int max(Node root) {
        if (root == null)
            throw new IllegalStateException("Tree is empty");

        if (isLeaf(root))
            return root.value;

        var left = max(root.leftChild);
        var right = max(root.rightChild);

        return Math.max(Math.max(left, right), root.value);
    }

    public int maxBst() {
        if (root == null)
            throw new IllegalStateException("Tree is empty");

        var current = root;
        var last = current;
        while (current != null) {
            last = current;
            current = current.rightChild;
        }

        return last.value;
    }

    public boolean contains(int value) {
        return contains(root, value);
    }

    private boolean contains(Node root, int value) {
        if (root == null)
            return false;

        if (root.value == value)
            return true;

        return contains(root.leftChild, value) ||
               contains(root.rightChild, value);
    }

    public boolean areSibling(int value1, int value2) {
        for (int i = 0; i < height(); i++) {
            var list = getNodesAtDistance(i);
            if (list.contains(value1) && list.contains(value2))
                return true;
        }

        return false;
    }

    public List<Integer> getAncestors(int value) {
        var path = new ArrayList<Integer>();
        findPath(root, value, path);
        path.removeLast();
        return path;
    }

    private boolean findPath(Node node, int value, List<Integer> path) {
        if (node == null)
            return false;

        path.add(node.value);

        if (node.value == value)
            return true;

        if (findPath(node.leftChild, value, path) || findPath(node.rightChild, value, path))
            return true;

        path.removeLast();
        return false;
    }
}
