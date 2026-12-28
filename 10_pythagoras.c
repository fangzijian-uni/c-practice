#include <stdio.h>

int a, b, c;

int f(int n)
{
    int d = n < 1000 ? 10 : 100;
    a = n / d / 10;
    b = n / d % 10;
    c = n % d;
    return a && b && c && a*a + b*b == c*c;
}

int main(void)
{
    int m, n;
    do {
        if (scanf("%d%d", &m, &n) != 2) return 0;
    } while (m <= 100 || m >= n || n >= 10000);
    for (int i = m; i <= n; i++)
        if (f(i))
            printf("%d:%d*%d+%d*%d=%d*%d\n", i, a, a, b, b, c, c);
    return 0;
}
