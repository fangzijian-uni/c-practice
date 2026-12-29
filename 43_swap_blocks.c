#include <stdio.h>
#define M 10

void swap(int *x, int *y)
{
    int t = *x;
    *x = *y;
    *y = t;
}

void change(int a[][M], int n)
{
    int i, j, d = n / 2 + 1;
    for (i = 0; i < n / 2; i++)
        for (j = d; j < n; j++)
            swap(&a[i][j], &a[i+d][j-d]);
}

void print(int a[][M], int n)
{
    int i, j;
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++)
            printf("%5d", a[i][j]);
        puts("");
    }
}

int main(void)
{
    int a[M][M], i, j, n;
    if (scanf("%d", &n) != 1 || n < 1 || n >= M || n % 2 == 0)
        return 0;
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            a[i][j] = i * n + j;
    print(a, n);
    change(a, n);
    print(a, n);
    return 0;
}
