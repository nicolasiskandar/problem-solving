#include <stdio.h>
#include <stdlib.h>
#include <math.h>

struct Node
{
  int coeff;
  int exp;
  struct Node *next;
} *poly = NULL, *second = NULL;

void create(struct Node **p)
{
  struct Node *t, *last = NULL;
  int num, i;

  printf("Enter number of terms: ");
  scanf("%d", &num);

  printf("Enter each term with coeff and exp\n");
  for (i = 0; i < num; i++)
  {
    t = (struct Node *)malloc(sizeof(struct Node));
    scanf("%d%d", &t->coeff, &t->exp);
    t->next = NULL;
    if (*p == NULL)
      *p = last = t;
    else
    {
      last->next = t;
      last = t;
    }
  }
}

void display(struct Node *p)
{
  while (p->next)
  {
    printf("%dx%d + ", p->coeff, p->exp);
    p = p->next;
  }
  printf("%dx%d\n", p->coeff, p->exp);
}

long eval(struct Node *p, int x)
{
  long val = 0;

  while (p)
  {
    val += p->coeff * pow(x, p->exp);
    p = p->next;
  }

  return val;
}

struct Node *sum(struct Node *p, struct Node *q)
{
  struct Node *t, *last = NULL, *s = NULL;

  while (p && q)
  {
    t = (struct Node *)malloc(sizeof(struct Node));
    t->next = NULL;
    if (s == NULL)
      s = last = t;
    else
    {
      last->next = t;
      last = t;
    }
    if (p->exp == q->exp)
    {
      t->exp = p->exp;
      t->coeff = p->coeff + q->coeff;
      p = p->next;
      q = q->next;
    }
    else if (p->exp > q->exp)
    {
      t->exp = p->exp;
      t->coeff = p->coeff;
      p = p->next;
    }
    else
    {
      t->exp = q->exp;
      t->coeff = q->coeff;
      q = q->next;
    }
  }
  while (p)
  {
    t = (struct Node *)malloc(sizeof(struct Node));
    t->exp = p->exp;
    t->coeff = p->coeff;
    t->next = NULL;
    last->next = t;
    last = t;
    p = p->next;
  }
  while (q)
  {
    t = (struct Node *)malloc(sizeof(struct Node));
    t->exp = q->exp;
    t->coeff = q->coeff;
    t->next = NULL;
    last->next = t;
    last = t;
    q = q->next;
  }

  return s;
}

int main()
{
  create(&poly);
  display(poly);
  create(&second);
  display(second);

  // printf("%ld\n", eval(poly, 1));
  struct Node *s = sum(poly, second);
  printf("Sum: ");
  display(s);

  return 0;
}