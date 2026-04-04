package HashTable;

public class HashTableChainingMain {
    public static void main(String[] args) {
        HashTableChaining table = new HashTableChaining();
        table.put(1, "A");
        table.put(2, "B");
        table.put(11, "C");

        System.out.println(table.get(1));
        System.out.println(table.get(2));
        System.out.println(table.get(11));

        table.remove(1);
        System.out.println(table.get(1));
        System.out.println(table.get(5));
    }
}
