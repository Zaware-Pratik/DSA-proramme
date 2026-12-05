#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *start = NULL;

// function to create node
struct node* cn()
{
    struct node *temp;
    temp = (struct node*)malloc(sizeof(struct node));
    printf(" PRATIK DADA PLEASE Enter data: ");
    scanf("%d", &temp->data);
    temp->next = NULL;
    return temp;
}

void main()
{
    struct node *k1, *k2;

    k1 = cn();

    if (start == NULL)
    {
        start = k1;
        k1->next = start;   // circular link
    }
    else
    {
        k2 = start;
        while (k2->next != start)
        {
            k2 = k2->next;
        }

        k2->next = k1;
        k1->next = start;
    }
}

