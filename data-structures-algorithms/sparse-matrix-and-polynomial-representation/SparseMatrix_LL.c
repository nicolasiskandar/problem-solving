#include <stdio.h>
#include <stdlib.h>

struct Node
{
  int column;
  int value;
  struct Node *next;
} *head = NULL, *last = NULL;

struct Node *createNode(int col, int val)
{
  struct Node *node = (struct Node *)malloc(sizeof(struct Node));

  node->column = col;
  node->value = val;
  node->next = NULL;

  return node;
}

void insertNode(int col, int val)
{
  if (head == NULL)
    head = last = createNode(col, val);
  else
  {
    struct Node *node = createNode(col, val);
    last->next = node;
    last = node;
  }
}

struct Node *create(int row)
{
  int col, val;

  struct Node *rows = (struct Node *)malloc(row * sizeof(struct Node *));

  for (int i = 0; i < row; i++)
  {
    printf("Enter number of columns at row: %d\n", i);
    scanf("%d", &col);

    for (int j = 0; j < col; ++j)
    {
      printf("Enter value: ");
      scanf("%d", &val);
      insertNode(j, val);
    }

    rows[i].next = head;
    head = NULL;
    last = NULL;
  }

  return rows;
}

void display(struct Node *sparse, int row)
{
  for (int i = 0; i < row; i++)
  {
    while (head)
    {
      printf("%d ", head->value);
      head = head->next;
    }
    printf("\n");
  }
}

int main()
{
  int row;
  printf("Enter number of rows\n");
  scanf("%d", &row);

  struct Node *sparse = create(row);
  display(sparse, row);

  return 0;
}