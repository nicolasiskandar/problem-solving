#include <iostream>

using namespace std;

class Node
{
public:
  Node *prev;
  int data;
  Node *next;
};

class CircularDoublyLinkedList
{
private:
  Node *HEAD;

public:
  CircularDoublyLinkedList();
  CircularDoublyLinkedList(int *A, int n);
  ~CircularDoublyLinkedList();
  void display();
  int length();
  void insert(int index, int x);
  int remove(int index);
};

CircularDoublyLinkedList::CircularDoublyLinkedList()
{
  HEAD = new Node;
  HEAD->prev = HEAD;
  HEAD->data = 0;
  HEAD->next = HEAD;
}

CircularDoublyLinkedList::CircularDoublyLinkedList(int *A, int n)
{
  HEAD = new Node;
  HEAD->prev = HEAD;
  HEAD->data = A[0];
  HEAD->next = HEAD;
  Node *TAIL = HEAD;

  for (int i = 1; i < n; i++)
  {
    Node *t = new Node;
    t->prev = TAIL;
    t->data = A[i];
    t->next = TAIL->next;
    TAIL->next = t;
    TAIL = t;
  }
}

void CircularDoublyLinkedList::display()
{
  Node *p = HEAD;
  do
  {
    cout << p->data;
    p = p->next;
    if (p != HEAD)
      cout << " <-> " << flush;
  } while (p != HEAD);
  cout << endl;
}

CircularDoublyLinkedList::~CircularDoublyLinkedList()
{
  if (HEAD == nullptr)
    return;

  Node *p{HEAD};

  while (p->next != HEAD)
    p = p->next;

  while (p != HEAD)
  {
    p->next = HEAD->next;
    delete HEAD;
    HEAD = p->next;
  }

  delete HEAD;
  HEAD = nullptr;
}

int CircularDoublyLinkedList::length()
{
  if (HEAD == nullptr)
    return -1;

  int length = 0;
  Node *p = HEAD;

  do
  {
    length++;
    p = p->next;
  } while (p != HEAD);

  return length;
}

void CircularDoublyLinkedList::insert(int index, int x)
{
  if (index < 0 || index > length())
    return;

  Node *p = HEAD, *q;
  Node *t = new Node;
  t->data = x;

  if (index == 0)
  {
    do
    {
      p = p->next;
    } while (p->next != HEAD);
    p->next = t;
    t->next = HEAD;
    t->prev = p;
    HEAD->prev = t;
    HEAD = t;
  }
  else
  {
    for (int i = 0; i < index - 1; i++)
      p = p->next;

    // using two ptrs:
    // q = p->next;
    // p->next = t;
    // t->next = q;
    // t->prev = p;
    // q->prev = t;

    // using one ptr:
    t->next = p->next;
    p->next->prev = t;
    p->next = t;
    t->prev = p;
  }
}

int CircularDoublyLinkedList::remove(int index)
{
  int x = -1;

  if (HEAD == nullptr || index < 0 || index >= length())
    return x;

  Node *p = HEAD;

  if (index == 0)
  {
    while (p->next != HEAD)
      p = p->next;

    if (p == HEAD)
    {
      x = HEAD->data;
      delete HEAD;
      HEAD = nullptr;
    }
    else
    {
      p->next = HEAD->next;
      x = HEAD->data;
      delete HEAD;
      HEAD = p->next;
    }
  }
  else
  {
    for (int i = 0; i < index; i++)
      p = p->next;

    p->prev->next = p->next;
    p->next->prev = p->prev;

    x = p->data;
    delete p;
  }

  return x;
}

int main()
{
  int A[]{1, 3, 5, 7, 9};
  CircularDoublyLinkedList cdll{A, sizeof(A) / sizeof(A[0])};

  cdll.insert(0, 11);
  cdll.insert(6, 13);
  cdll.display();

  cdll.remove(0);
  cdll.remove(5);
  cdll.display();

  return 0;
}