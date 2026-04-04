package Trie;

import java.util.List;

public class Main {
    public static void main(String[] args) {
        Trie trie = new Trie();
        trie.insert("car");
        trie.insert("card");
        trie.insert("care");
        trie.insert("careful");
        trie.insert("egg");

        var words = trie.findWords("car");
        System.out.println(words);

        System.out.println(trie.containsRecursive(null));

        System.out.println(trie.countWords());

        System.out.println(trie.longestCommonPrefix(List.of("cared", "care")));
    }
}
