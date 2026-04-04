#include <iostream>

typedef struct Node
{
    int val;
    struct Node *next;
} Node;

class LinkedList
{
  private:
    Node *head;
    Node *tail;
    int _size;

  public:
    LinkedList()
    {
        head = tail = nullptr;
        _size = 0;
    }

    ~LinkedList()
    {
        while (head)
        {
            Node *temp = head;
            head = head->next;
            delete temp;
        }

        head = tail = nullptr;
    }

    void add_front(int val)
    {
        Node *node = new Node;
        node->val = val;
        _size++;

        if (head == nullptr)
        {
            head = tail = node;
            node->next = nullptr;
            return;
        }

        node->next = head;
        head = node;
    }

    void add_back(int val)
    {
        Node *node = new Node;
        node->val = val;
        node->next = nullptr;
        _size++;

        if (head == nullptr)
        {
            head = tail = node;
            return;
        }

        tail->next = node;
        tail = node;
    }

    void insert(int idx, int val)
    {
        if (idx < 0 || idx > size())
            return;

        if (idx == 0)
        {
            add_front(val);
            return;
        }
        if (idx == size())
        {
            add_back(val);
            return;
        }

        Node *temp = head;
        for (int i = 0; i < idx - 1; i++)
            temp = temp->next;

        Node *new_node = new Node;
        new_node->val = val;
        new_node->next = temp->next;
        temp->next = new_node;
        _size++;
    }

    void remove_front()
    {
        if (head == nullptr)
            return;
        Node *to_delete = head;
        head = head->next;
        delete to_delete;
        _size--;
    }

    void remove_back()
    {
        if (head == nullptr)
            return;
        if (head == tail)
        {
            remove_front();
            return;
        }

        Node *temp = head;
        while (temp->next != tail)
            temp = temp->next;

        Node *to_delete = tail;
        tail = temp;
        tail->next = nullptr;
        delete to_delete;
        _size--;
    }

    void remove(int idx)
    {
        if (idx < 0 || idx >= size())
            return;
        if (idx == 0)
        {
            remove_front();
            return;
        }
        if (idx == size() - 1)
        {
            remove_back();
            return;
        }

        Node *temp = head;
        for (int i = 0; i < idx - 1; i++)
            temp = temp->next;
        Node *to_delete = temp->next;
        temp->next = to_delete->next;
        delete to_delete;
        _size--;
    }

    int get(int idx)
    {
        if (idx < 0 || idx >= size())
            return -1;

        Node *temp = head;
        for (int i = 0; i < idx; i++)
            temp = temp->next;
        return temp->val;
    }

    int search(int val)
    {
        Node *temp = head;
        int idx = 0;
        while (temp != nullptr)
        {
            if (temp->val == val)
                return idx;
            idx++;
            temp = temp->next;
        }

        return -1;
    }

    int size() { return _size; }

    bool is_empty() { return head == nullptr; }

    void reverse()
    {
        Node *prev = nullptr;
        Node *cur = head;
        tail = head;

        while (cur)
        {
            Node *next = cur->next;
            cur->next = prev;
            prev = cur;
            cur = next;
        }

        head = prev;
    }

    void print()
    {
        Node *temp = head;
        while (temp != nullptr)
        {
            std::cout << temp->val;
            if (temp != tail)
                std::cout << "->";
            temp = temp->next;
        }
        std::cout << std::endl;
    }
};

int main()
{
    LinkedList list;

    list.add_front(10);
    list.add_front(5);
    list.add_back(20);
    list.add_back(25);

    std::cout << "Initial list: ";
    list.print();

    list.insert(2, 15);
    std::cout << "After inserting 15 at index 2: ";
    list.print();

    list.remove_front();
    std::cout << "After removing front: ";
    list.print();

    list.remove_back();
    std::cout << "After removing back: ";
    list.print();

    list.remove(1);
    std::cout << "After removing index 1: ";
    list.print();

    std::cout << "Element at index 1: " << list.get(1) << std::endl;
    std::cout << "Index of 20: " << list.search(20) << std::endl;
    std::cout << "Index of 99: " << list.search(99) << std::endl;

    list.reverse();
    std::cout << "After reversing: ";
    list.print();

    std::cout << "List size: " << list.size() << std::endl;
    std::cout << "Is list empty? " << (list.is_empty() ? "Yes" : "No")
              << std::endl;
    return 0;
}
