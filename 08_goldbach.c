#include <stdio.h>

int prime(int n)
{
    if (n < 2) return 0;
    for (int i = 2; i <= n / i; i++)
        if (n % i == 0) return 0;
    return 1;
}

void guest(int n)
{
    int first = 1;
    for (int i = 2; i <= n / 2; i++)
        if (prime(i) && prime(n - i)) {
            if (!first) putchar(' ');
            printf("%d=%d+%d", n, i, n - i);
            first = 0;
        }
    putchar('\n');
}

int main(void)
{
    for (int n = 6; n <= 50; n += 2)
        guest(n);
    return 0;
}
