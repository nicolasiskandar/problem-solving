#include <iostream>

class Array
{
  private:
    int capacity;
    int *items;
    int count;

    void resize()
    {
        int *old_items = items;

        capacity *= 2;
        items = new int[capacity];

        for (int i = 0; i < count; i++)
            items[i] = old_items[i];

        delete[] old_items;
    }

  public:
    Array() : capacity(10), count(0) { items = new int[capacity]; }

    ~Array() { delete[] items; }

    int get(int idx)
    {
        if (idx < 0 || idx >= count)
            return -1;
        return items[idx];
    }

    void add(int val)
    {
        if (count == capacity)
            resize();

        items[count++] = val;
    }

    void insert(int idx, int val)
    {
        if (idx < 0 || idx > count)
            return;

        if (count == capacity)
            resize();

        for (int i = count; i > idx; i--)
            items[i] = items[i - 1];

        items[idx] = val;
        count++;
    }

    int search(int val)
    {
        for (int i = 0; i < count; i++)
            if (items[i] == val)
                return i;
        return -1;
    }

    void remove(int idx)
    {
        if (idx < 0 || idx >= count)
            return;

        for (int i = idx; i < count - 1; i++)
            items[i] = items[i + 1];
        count--;
    }

    int size() { return count; };
};

int main()
{
    Array myArray;

    myArray.add(10);
    myArray.add(20);
    myArray.add(30);

    std::cout << "Array elements: ";
    for (int i = 0; i < myArray.size(); i++)
        std::cout << myArray.get(i) << " ";
    std::cout << std::endl;

    myArray.insert(1, 15);
    std::cout << "After inserting 15 at index 1: ";
    for (int i = 0; i < myArray.size(); i++)
        std::cout << myArray.get(i) << " ";
    std::cout << std::endl;

    int idx = myArray.search(20);
    std::cout << "Index of 20: " << idx << std::endl;

    myArray.remove(2);
    std::cout << "After removing element at index 2: ";
    for (int i = 0; i < myArray.size(); i++)
        std::cout << myArray.get(i) << " ";
    std::cout << std::endl;

    return 0;
}
