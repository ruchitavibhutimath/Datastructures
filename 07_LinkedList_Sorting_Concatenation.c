#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *create()
{
    struct node *head = NULL, *temp, *newnode;
    int n, i;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        newnode = (struct node *)malloc(sizeof(struct node));

        printf("Enter data: ");
        scanf("%d", &newnode->data);

        newnode->next = NULL;

        if(head == NULL)
            head = newnode;
        else
            temp->next = newnode;

        temp = newnode;
    }

    return head;
}

void display(struct node *head)
{
    struct node *temp = head;

    while(temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

void sort(struct node *head)
{
    struct node *p, *q;
    int t;

    for(p = head; p != NULL; p = p->next)
        for(q = p->next; q != NULL; q = q->next)
            if(p->data > q->data)
            {
                t = p->data;
                p->data = q->data;
                q->data = t;
            }
}

struct node *reverse(struct node *head)
{
    struct node *prev = NULL, *cur = head, *next;

    while(cur != NULL)
    {
        next = cur->next;
        cur->next = prev;
        prev = cur;
        cur = next;
    }

    return prev;
}

struct node *concat(struct node *a, struct node *b)
{
    struct node *temp = a;

    if(a == NULL)
        return b;

    while(temp->next != NULL)
        temp = temp->next;

    temp->next = b;
    return a;
}

int main()
{
    struct node *a, *b;

    printf("First list:\n");
    a = create();

    printf("Second list:\n");
    b = create();

    printf("\nOriginal list: ");
    display(a);

    sort(a);
    printf("Sorted list: ");
    display(a);

    a = reverse(a);
    printf("Reversed list: ");
    display(a);

    a = concat(a, b);
    printf("Concatenated list: ");
    display(a);

    return 0;
}
