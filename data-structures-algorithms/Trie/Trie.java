package Trie;

import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;

public class Trie {
    public static int ALPHABET_SIZE = 26;

    private class Node {
        private final char value;
        private final HashMap<Character, Node> children = new HashMap<>();
        private boolean isEndOfWord;

        public Node(char value) {
            this.value = value;
        }

        public boolean hasChild(char ch) {
            return children.containsKey(ch);
        }

        public void addChild(char ch) {
            children.put(ch, new Node(ch));
        }

        public Node getChild(char ch) {
            return children.get(ch);
        }

        public Node[] getChildren() {
            return children.values().toArray(new Node[0]);
        }

        public boolean hasChildren() {
            return !children.isEmpty();
        }

        public void removeChild(char ch) {
            children.remove(ch);
        }

        @Override
        public String toString() {
            return "value=" + value;
        }
    }

    Node root = new Node(' ');

    public void insert(String word) {
        Node current = root;
        for (char ch : word.toCharArray()) {
            if (!current.hasChild(ch)) current.addChild(ch);
            current = current.getChild(ch);
        }
        current.isEndOfWord = true;
    }

    public boolean contains(String word) {
        if (word == null) return false;

        Node current = root;
        for (char ch : word.toCharArray()) {
            if (!current.hasChild(ch)) return false;
            current = current.getChild(ch);
        }
        return current.isEndOfWord;
    }

    public void traverse() {
        traverse(root);
    }

    private void traverse(Node root) {
        // Pre-order
        // System.out.println(root.value);

        for (var child : root.getChildren())
            traverse(child);

        // Post-order
        System.out.println(root.value);
    }

    public void remove(String word) {
        if (word == null) return;

        remove(root, word, 0);
    }

    private void remove(Node root, String word, int index) {
        if (index == word.length()) {
            root.isEndOfWord = false;
            return;
        }

        var ch = word.charAt(index);
        var child = root.getChild(ch);
        if (child == null) return;

        remove(child, word, index + 1);

        if (!child.hasChildren() && !child.isEndOfWord) root.removeChild(ch);
    }

    public List<String> findWords(String prefix) {
        List<String> words = new ArrayList<>();
        var lastNode = findLastNodeOf(prefix);
        findWords(lastNode, prefix, words);

        return words;
    }

    private void findWords(Node root, String prefix, List<String> words) {
        if (root == null) return;

        if (root.isEndOfWord) words.add(prefix);

        for (var child : root.getChildren())
            findWords(child, prefix + child.value, words);
    }

    private Node findLastNodeOf(String prefix) {
        if (prefix == null) return null;

        var current = root;
        for (var ch : prefix.toCharArray()) {
            var child = current.getChild(ch);
            if (child == null) return null;
            current = child;
        }
        return current;
    }

    public boolean containsRecursive(String word) {
        if (word == null) return false;

        return containsRecursive(word, root, 0);
    }

    private boolean containsRecursive(String word, Node root, int i) {
        if (i == word.length()) return root.isEndOfWord;

        char ch = word.charAt(i);

        if (!root.hasChild(ch)) return false;

        return containsRecursive(word, root.getChild(ch), i + 1);
    }

    public int countWords() {
        return countWords(root);
    }

    private int countWords(Node root) {
        int count = 0;

        if (root.isEndOfWord) count++;

        for (var child : root.getChildren())
            count += countWords(child);

        return count;
    }

    public String longestCommonPrefix(List<String> words) {
        if (words == null || words.isEmpty())
            return "";

        Trie trie = new Trie();
        for (var word : words)
            trie.insert(word);

        StringBuilder prefix = new StringBuilder();

        var current = trie.root;
        while (!current.isEndOfWord &&
                current.getChildren().length == 1) {
            current = current.getChildren()[0];
            prefix.append(current.value);
        }

        return prefix.toString();
    }
}
