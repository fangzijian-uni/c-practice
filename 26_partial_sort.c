#include <stdio.h>

int prime(int n)
{
    if (n < 2) return 0;
    for (int i = 2; i <= n / i; i++)
        if (n % i == 0) return 0;
    return 1;
}

int mpsort(int x[])
{
    int l = -1, r = 9;
    for (int i = 0; i < 10; i++)
        if (x[i] % 2 == 0 && (l < 0 || x[i] > x[l]))
            l = i;
    while (!prime(x[r])) r--;
    for (int i = l; i < r; i++)
        for (int j = i + 1; j <= r; j++)
            if (x[i] > x[j]) {
                int t = x[i];
                x[i] = x[j];
                x[j] = t;
            }
    return r - l + 1;
}

int main(void)
{
    int a[10];
    for (int i = 0; i < 10; i++)
        scanf("%d", &a[i]);
    int t = mpsort(a);
    for (int i = 0; i < 10; i++)
        printf(i ? " %d" : "%d", a[i]);
    printf("\nt=%d", t);
    return 0;
}
