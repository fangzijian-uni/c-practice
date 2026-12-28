#include <stdio.h>

int prime(int n)
{
    if (n < 2) return 0;
    for (int i = 2; i <= n / i; i++)
        if (n % i == 0) return 0;
    return 1;
}

int main(void)
{
    int m, n, count = 0;
    scanf("%d%d", &m, &n);
    for (int i = m < 2 ? 2 : m; i <= n - 2; i++)
        if (prime(i) && prime(i + 2)) {
            printf("(%d,%d)\n", i, i + 2);
            count++;
        }
    if (count) printf("t=%d\n", count);
    else puts("该区间内无孪生素数");
    return 0;
}
