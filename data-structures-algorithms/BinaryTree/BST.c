#include <stdio.h>
#include <stdlib.h>

struct Node
{
  struct Node *lchild;
  int data;
  struct Node *rchild;
} *root = NULL;

void insert(int key)
{
  struct Node *t = root;
  struct Node *r, *p;

  if (!root)
  {
    p = (struct Node *)malloc(sizeof(struct Node));
    p->data = key;
    p->lchild = p->rchild = NULL;
    root = p;
    return;
  }

  while (t)
  {
    r = t;
    if (key < t->data)
      t = t->lchild;
    else if (key > t->data)
      t = t->rchild;
    else
      return;
  }

  p = (struct Node *)malloc(sizeof(struct Node));
  p->data = key;
  p->lchild = p->rchild = NULL;

  if (key < r->data)
    r->lchild = p;
  else
    r->rchild = p;
}

void inorder(struct Node *p)
{
  if (p)
  {
    inorder(p->lchild);
    printf("%d ", p->data);
    inorder(p->rchild);
  }
}

struct Node *search(int key)
{
  struct Node *t = root;

  while (t)
  {
    if (key == t->data)
      return t;
    else if (key < t->data)
      t = t->lchild;
    else
      t = t->rchild;
  }
  return NULL;
}

struct Node *Rinsert(struct Node *p, int key)
{
  struct Node *t = NULL;

  if (!p)
  {
    t = (struct Node *)malloc(sizeof(struct Node));
    t->data = key;
    t->lchild = t->rchild = NULL;
    return t;
  }

  if (key < p->data)
    p->lchild = Rinsert(p->lchild, key);
  else if (key > p->data)
    p->rchild = Rinsert(p->rchild, key);

  return p;
}

int height(struct Node *p)
{
  int x, y;
  if (p == NULL)
    return 0;
  x = height(p->lchild);
  y = height(p->rchild);

  return x > y ? x + 1 : y + 1;
}

struct Node *inorderPrecessor(struct Node *p)
{
  while (p && p->rchild)
    p = p->rchild;
  return p;
}

struct Node *inorderSuccessor(struct Node *p)
{
  while (p && p->lchild)
    p = p->lchild;
  return p;
}

struct Node *Delete(struct Node *p, int key)
{
  struct Node *q;

  if (!p)
    return NULL;

  if (!p->lchild && !p->rchild)
  {
    if (p == root)
      root = NULL;
    free(p);
    return NULL;
  }

  if (key < p->data)
    p->lchild = Delete(p->lchild, key);
  else if (key > p->data)
    p->rchild = Delete(p->rchild, key);
  else
  {
    if (height(p->lchild) > height(p->rchild))
    {
      q = inorderPrecessor(p->lchild);
      p->data = q->data;
      p->lchild = Delete(p->lchild, q->data);
    }
    else
    {
      q = inorderSuccessor(p->rchild);
      p->data = q->data;
      p->rchild = Delete(p->rchild, p->data);
    }
  }
  return p;
}

int main()
{
  struct Node *temp;

  // insert(10);
  // insert(5);
  // insert(20);
  // insert(8);
  // insert(30);

  root = Rinsert(root, 10);
  Rinsert(root, 5);
  Rinsert(root, 20);
  Rinsert(root, 8);
  Rinsert(root, 30);

  Delete(root, 20);

  inorder(root);
  printf("\n");

  // temp = search(20);
  // if (temp)
  //   printf("Element %d is Found\n", temp->data);
  // else
  //   printf("Element is not Found\n");

  return 0;
}