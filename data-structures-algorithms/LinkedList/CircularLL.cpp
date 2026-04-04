#include <iostream>

using namespace std;

class Node
{
public:
  int data;
  Node *next;
  Node() {}
  Node(int data)
  {
    this->data = data;
  }
};

class CircularLinkedList
{
private:
  Node *HEAD;

public:
  CircularLinkedList(int A[], int n);
  ~CircularLinkedList();
  void display();
  int length();
  void insert(int index, int x);
  int remove(int index);
};

CircularLinkedList::CircularLinkedList(int A[], int n)
{
  Node *TAIL, *temp;

  HEAD = new Node(A[0]);
  HEAD->next = HEAD;
  TAIL = HEAD;

  for (int i = 1; i < n; i++)
  {
    temp = new Node(A[i]);
    temp->next = TAIL->next;
    TAIL->next = temp;
    TAIL = temp;
  }
}

CircularLinkedList::~CircularLinkedList()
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

void CircularLinkedList::display()
{
  if (HEAD == nullptr)
    return;

  Node *p{HEAD};

  do
  {
    cout << p->data << ' ';
    p = p->next;
  } while (p != HEAD);
  cout << endl;
}

int CircularLinkedList::length()
{
  if (HEAD == nullptr)
    return -1;

  int l{};
  Node *p{HEAD};

  do
  {
    l++;
    p = p->next;
  } while (p != HEAD);

  return l;
}

void CircularLinkedList::insert(int index, int x)
{
  if (index < 0 || index > length())
    return;

  Node *p{HEAD}, *q;
  Node *t{new Node(x)};

  if (index == 0)
  {
    do
    {
      p = p->next;
    } while (p->next != HEAD);
    p->next = t;
    t->next = HEAD;
    HEAD = t;
  }
  else
  {
    for (int i = 0; i < index - 1; i++)
      p = p->next;
    q = p->next;
    p->next = t;
    t->next = q;
  }
}

int CircularLinkedList::remove(int index)
{
  if (HEAD == nullptr || index < 0 || index >= length())
    return -1;

  int x;
  Node *p{HEAD}, *q;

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
    for (int i = 0; i < index - 1; i++)
      p = p->next;
    q = p->next;

    p->next = q->next;
    x = q->data;
    delete q;
  }
  return x;
}

int main()
{
  int A[] = {1, 3, 5, 7, 9};
  CircularLinkedList cl{A, sizeof(A) / sizeof(A[0])};

  cl.remove(0);
  cl.remove(0);
  cl.remove(0);
  cl.remove(0);
  cl.remove(0);

  cl.display();

  return 0;
}