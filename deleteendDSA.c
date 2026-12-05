#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *start = NULL;

void de()
{
    struct node *temp;

    if (start == NULL)
    {
        printf("THERE IS NO NODE TO DELETE");
    }
    else
    {
        temp = start;
        start = start->next;
        free(temp);
    }
}
