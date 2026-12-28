#include <stdio.h>

int com(int *a, int *b, int *c)
{
    int i = 0, j = 0, k = 0, count = 0;
    while (i < 10 && j < 10) {
        if (a[i] < b[j]) c[k++] = a[i++];
        else if (a[i] > b[j]) c[k++] = b[j++];
        else {
            i++;
            j++;
            count++;
        }
    }
    while (i < 10) c[k++] = a[i++];
    while (j < 10) c[k++] = b[j++];
    return count;
}

int main(void)
{
    int a[10];
    for (int i = 0; i < 10; i++)
        scanf("%d", &a[i]);
    int b[10], c[20];
    for (int i = 0; i < 10; i++)
        scanf("%d", &b[i]);
    int count = com(a, b, c);
    for (int i = 0; i < 20 - 2 * count; i++)
        printf(i ? " %d" : "%d", c[i]);
    printf("\ncount=%d", count);
    return 0;
}
