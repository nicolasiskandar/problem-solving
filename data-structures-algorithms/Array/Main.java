package Array;

public class Main {
    public static void main(String[] args) {
        Array numbers = new Array(3);
        numbers.insert(10);
        numbers.insert(20);
        numbers.insert(30);
        numbers.insert(40);
        System.out.println(numbers);

        System.out.println(numbers.removeAt(3));
        System.out.println(numbers);

        System.out.println(numbers.indexOf(10));
        System.out.println(numbers.indexOf(100));

        System.out.println("Size: " + numbers.size());

        System.out.println("Max: " + numbers.max());

        Array numbers2 = new Array();
        numbers2.insert(5);
        numbers2.insert(10);
        numbers2.insert(15);

        System.out.println(numbers.intersect(numbers2));

        numbers.reverse();
        System.out.println(numbers);

        numbers.insertAt(99, 1);
        System.out.println(numbers);
    }
}
