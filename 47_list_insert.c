#include <stdio.h>
#include <stdlib.h>

typedef struct node {
    int data;
    struct node *next;
} NODE;

NODE *insert(NODE *head, int n)
{
    NODE *p, *p1 = head;
    if (n == 0) return head;
    while (p1) {
        if (p1->data == n) return head;
        p1 = p1->next;
    }
    p = malloc(sizeof(NODE));
    if (!p) exit(1);
    p->data = n;
    p->next = NULL;
    if (!head || n < 0) {
        p->next = head;
        head = p;
    } else {
        p1 = head;
        while (p1->next)
            p1 = p1->next;
        p1->next = p;
    }
    return head;
}

int main(void)
{
    NODE *head = NULL, *p;
    int i, num[10] = {3,-7,-10,12,3,-45,12,-31,0,20};
    for (i = 0; i < 10; i++)
        head = insert(head, num[i]);
    while (head) {
        p = head;
        printf("%5d", p->data);
        head = head->next;
        free(p);
    }
    puts("");
    return 0;
}
