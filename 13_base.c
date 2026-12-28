#include <stdio.h>

void convert(long long x, int n)
{
    if (x >= n) convert(x / n, n);
    putchar("0123456789ABCDEF"[x % n]);
}

int main(void)
{
    int x, n;
    scanf("%d%d", &x, &n);
    if (n < 2 || n > 16) return 0;
    if (x < 0) putchar('-');
    convert(x < 0 ? -(long long)x : x, n);
    return 0;
}
