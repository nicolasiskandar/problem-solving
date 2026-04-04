#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Node
{
  int data;
  struct Node *next;
} *top = NULL;

void push(int x)
{
  struct Node *t;
  t = (struct Node *)malloc(sizeof(struct Node));

  if (t == NULL)
    printf("Stack is full\n");

  else
  {
    t->data = x;
    t->next = top;
    top = t;
  }
}

int pop()
{
  struct Node *t;
  int x = -1;

  if (top == NULL)
    printf("Stack is empty\n");

  else
  {
    t = top;
    top = top->next;
    x = t->data;
    free(t);
  }

  return x;
}

void display()
{
  struct Node *p;
  p = top;
  while (p != NULL)
  {
    printf("%d ", p->data);
    p = p->next;
  }
  printf("\n");
}

int isBalanced(char *exp)
{
  int i;

  for (i = 0; exp[i] != '\0'; i++)
  {
    if (exp[i] == '(')
      push(exp[i]);
    else if (exp[i] == ')')
    {
      if (top == NULL)
        return 0;
      pop();
    }
  }

  return top == NULL;
}

int isOperand(char x)
{
  return x != '+' && x != '-' && x != '*' && x != '/';
}

int eval(char *postfix)
{
  int i, x1, x2, r;

  for (i = 0; postfix[i] != '\0'; i++)
  {
    if (isOperand(postfix[i]))
      push(postfix[i] - '0');
    else
    {
      x2 = pop();
      x1 = pop();
      switch (postfix[i])
      {
      case '+':
        r = x1 + x2;
        break;
      case '-':
        r = x1 - x2;
        break;
      case '*':
        r = x1 * x2;
        break;
      case '/':
        r = x1 / x2;
        break;
      }
      push(r);
    }
  }
  return top->data;
}

int main()
{
  char *postfix = "234*+82/-";

  printf("Result is %d\n", eval(postfix));

  return 0;
}
