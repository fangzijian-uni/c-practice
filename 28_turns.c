#include <stdio.h>

int findsub(int a[], int n, int b[])
{
    int k = 0;
    for (int i = 1; i < n - 1; i++)
        if ((a[i] > a[i-1]) != (a[i+1] > a[i]))
            b[k++] = i;
    return k + 1;
}

int main(void)
{
    int a[10];
    for (int i = 0; i < 10; i++)
        scanf("%d", &a[i]);
    int b[10], n = findsub(a, 10, b);
    for (int i = 0; i < 10; i++)
        printf(i ? " %d" : "%d", a[i]);
    putchar('\n');
    for (int i = 0; i < n - 1; i++)
        printf(i ? " %d" : "%d", b[i]);
    printf("\n%d", n);
    return 0;
}
