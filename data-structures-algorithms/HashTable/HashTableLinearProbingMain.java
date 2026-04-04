package HashTable;

public class HashTableLinearProbingMain {
    public static void main(String[] args) {
        HashTableLinearProbing table = new HashTableLinearProbing();
        table.put(1, "A");
        table.put(2, "B");
        table.put(11, "C");

        System.out.println(table.get(1));
        System.out.println(table.get(2));
        System.out.println(table.get(11));

        table.remove(1);
        System.out.println(table.get(1));
        System.out.println(table.get(5));

        table.put(5, "a");
        table.put(15, "b");
        table.put(25, "c");
        table.remove(15);
        System.out.println(table.get(25));
    }
}
