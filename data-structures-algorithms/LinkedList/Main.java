package LinkedList;

import java.util.Arrays;

public class Main {
    public static void main(String[] args) {
        var list = new LinkedList();
        list.addFirst(5);
        list.addLast(10);
        list.addLast(20);
        list.addLast(30);

        System.out.println(list);

        System.out.println(list.indexOf(10));
        System.out.println(list.indexOf(40));

        System.out.println(list.contains(10));
        System.out.println(list.contains(40));

        list.deleteFirst();
        System.out.println(list);

        list.deleteLast();
        System.out.println(list);

        System.out.println(list.size());

        System.out.println(list.getFirst());
        System.out.println(list.getLast());

        var array = list.toArray();
        System.out.println(Arrays.toString(array));

        list.addLast(30);
        list.reverse();
        System.out.println(list);

        System.out.println(list.getKthFromTheEnd(1));
        System.out.println(list.getKthFromTheEnd(3));

        System.out.println();
        System.out.println(list.getMiddleElement());
        LinkedList list2 = new LinkedList();
        list2.addLast(10);
        list2.addLast(20);
        list2.addLast(30);
        list2.addLast(40);
        System.out.println(list2.getMiddleElement());

        System.out.println(new LinkedList().hasLoop());
        System.out.println(list2.hasLoop());
        list2.makeCircular(2);
        System.out.println(list2.hasLoop());
    }
}
