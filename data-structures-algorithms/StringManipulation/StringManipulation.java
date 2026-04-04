package StringManipulation;

import Array.Array;

import java.util.*;

public class StringManipulation {
    public static int getNumberOfVowels(String str) {
        if (str == null) return 0;

        Set<Character> vowels = new HashSet<>(Arrays.asList('a', 'e', 'i', 'o', 'u'));
        int nbOfVowels = 0;

        for (char c : str.toCharArray())
            if (vowels.contains(c)) nbOfVowels++;

        return nbOfVowels;
    }

    public static String reverse(String word) {
        if (word == null) return null;

        char[] characters = word.toCharArray();
        int left = 0, right = word.length() - 1;

        while (left < right) {
            swap(characters, left, right);
            left++;
            right--;
        }

        return new String(characters);
    }

    public static String reverseWordOrder(String sentence) {
        if (sentence == null) return "";

        String[] words = sentence.split(" ");

        int left = 0, right = words.length - 1;
        while (left < right) {
            swap(words, left, right);
            left++;
            right--;
        }

        return String.join(" ", words);
    }

    public static boolean areRotations(String str1, String str2) {
        if (str1 == null || str2 == null) return false;

        return str1.length() == str2.length() && (str1 + str1).contains(str2);
    }

    public static String removeDuplicates(String str) {
        if (str == null) return "";

        StringBuilder output = new StringBuilder();
        Set<Character> seen = new HashSet<>();

        for (char c : str.toCharArray()) {
            if (seen.contains(c)) continue;
            output.append(c);
            seen.add(c);
        }

        return output.toString();
    }

    public static char mostRepeatedCharacter(String str) {
        if (str == null || str.isEmpty()) throw new IllegalArgumentException();

        final int ASCII_SIZE = 256;
        int[] frequencies = new int[ASCII_SIZE];
        for (char ch : str.toCharArray())
            frequencies[ch]++;

        int max = 0;
        char result = ' ';
        for (int i = 0; i < frequencies.length; i++)
            if (frequencies[i] > max) {
                max = frequencies[i];
                result = (char) i;
            }

        return result;
    }

    public static String capitalize(String sentence) {
        if (sentence == null || sentence.trim().isEmpty()) return "";

        String[] words = sentence.trim().replaceAll(" +", " ").split(" ");

        for (int i = 0; i < words.length; i++)
            words[i] = words[i].replace(words[i].charAt(0), Character.toUpperCase(words[i].charAt(0)));

        return String.join(" ", words);
    }

    public static boolean areAnagrams(String str1, String str2) {
        if (str1 == null || str2 == null ||
                str1.length() != str2.length())
            return false;

        final int ENGLISH_ALPHABET = 26;
        int[] freq = new int[ENGLISH_ALPHABET];

        str1 = str1.toLowerCase();
        for (char c : str1.toCharArray())
            freq[c - 'a']++;

        str2 = str2.toLowerCase();
        for (char c : str2.toCharArray())
            freq[c - 'a']--;

        for (int count : freq)
            if (count != 0)
                return false;

        return true;
    }

    public static boolean isPalindrome(String str) {
        if (str == null) return false;

        int left = 0, right = str.length() - 1;
        while (left < right) {
            if (str.charAt(left) != str.charAt(right))
                return false;
            left++;
            right--;
        }

        return true;
    }

    private static <T> void swap(T[] array, int first, int second) {
        T temp = array[first];
        array[first] = array[second];
        array[second] = temp;
    }

    private static void swap(char[] array, int first, int second) {
        char temp = array[first];
        array[first] = array[second];
        array[second] = temp;
    }
}
