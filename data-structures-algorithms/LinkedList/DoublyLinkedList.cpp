#include <iostream>

typedef struct Node
{
    int val;
    struct Node *prev;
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
        node->prev = nullptr;
        _size++;

        if (head == nullptr)
        {
            head = tail = node;
            node->next = nullptr;
            return;
        }

        node->next = head;
        head->prev = node;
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
            node->prev = nullptr;
            return;
        }

        node->prev = tail;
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

        Node *temp;
        if (idx < size() / 2)
        {
            temp = head;
            for (int i = 0; i < idx - 1; i++)
                temp = temp->next;
        }
        else
        {
            temp = tail;
            for (int i = size() - 1; i >= idx; i--)
                temp = temp->prev;
        }

        Node *new_node = new Node;
        new_node->val = val;
        new_node->next = temp->next;
        new_node->prev = temp;
        temp->next->prev = new_node;
        temp->next = new_node;
        _size++;
    }

    void remove_front()
    {
        if (head == nullptr)
            return;
        Node *to_delete = head;
        head = head->next;
        if (head)
            head->prev = nullptr;
        else
            tail = nullptr;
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

        Node *to_delete = tail;
        tail = tail->prev;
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

        Node *temp;
        if (idx < size() / 2)
        {
            temp = head;
            for (int i = 0; i < idx - 1; i++)
                temp = temp->next;
        }
        else
        {
            temp = tail;
            for (int i = size() - 1; i >= idx; i--)
                temp = temp->prev;
        }

        Node *to_delete = temp->next;
        temp->next = to_delete->next;
        to_delete->next->prev = temp;
        delete to_delete;
        _size--;
    }

    int get(int idx)
    {
        if (idx < 0 || idx >= size())
            return -1;

        Node *temp;
        if (idx < size() / 2)
        {
            temp = head;
            for (int i = 0; i < idx; i++)
                temp = temp->next;
        }
        else
        {
            temp = tail;
            for (int i = size() - 1; i > idx; i--)
                temp = temp->prev;
        }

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
        Node *cur = head;

        while (cur)
        {
            Node *temp = cur->prev;
            cur->prev = cur->next;
            cur->next = temp;
            cur = cur->prev;
        }

        Node *temp = head;
        head = tail;
        tail = temp;
    }

    void print()
    {
        Node *temp = head;
        while (temp != nullptr)
        {
            std::cout << temp->val;
            if (temp != tail)
                std::cout << "<->";
            temp = temp->next;
        }
        std::cout << std::endl;
    }
};

int main()
{
    LinkedList list;

    list.add_back(10);
    list.add_back(20);
    list.add_back(30);
    std::cout << "After add_back: ";
    list.print();

    list.add_front(5);
    std::cout << "After add_front: ";
    list.print();

    list.insert(2, 15);
    std::cout << "After insert 15 at index 2: ";
    list.print();

    list.remove_front();
    std::cout << "After remove_front: ";
    list.print();

    list.remove_back();
    std::cout << "After remove_back: ";
    list.print();

    list.remove(1);
    std::cout << "After remove index 1: ";
    list.print();

    std::cout << "Element at index 1: " << list.get(1) << std::endl;

    std::cout << "Index of 10: " << list.search(10) << std::endl;
    std::cout << "Index of 50: " << list.search(50) << std::endl;

    list.reverse();
    std::cout << "After reverse: ";
    list.print();

    std::cout << "Size: " << list.size() << std::endl;
    std::cout << "Is empty? " << (list.is_empty() ? "Yes" : "No") << std::endl;

    return 0;
}
