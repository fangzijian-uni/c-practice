#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int id, score;
    struct Node *next;
} ST;

int main(void)
{
    ST *a = NULL, *p, *q, head = {0};
    int id, score, i, n = 0, size = 0;
    while (scanf("%d%d", &id, &score) == 2 && id != 0) {
        if (n == size) {
            size = size ? size * 2 : 16;
            p = realloc(a, size * sizeof(ST));
            if (!p) {
                free(a);
                return 1;
            }
            a = p;
        }
        a[n].id = id;
        a[n++].score = score;
    }
    for (i = 0; i < n; i++) {
        p = &head;
        q = &a[i];
        while (p->next && p->next->id < q->id)
            p = p->next;
        if (p->next && p->next->id == q->id) {
            if (q->score > p->next->score)
                p->next->score = q->score;
        } else {
            q->next = p->next;
            p->next = q;
        }
    }
    for (p = head.next; p; p = p->next)
        printf("%d %d\n", p->id, p->score);
    free(a);
    return 0;
}
