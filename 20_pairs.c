#include <stdio.h>

int gcd(int a, int b)
{
    if (b == 0) return a;
    return gcd(b, a % b);
}

int main(void)
{
    int n, count = 0;
    scanf("%d", &n);
    for (int i = 1; i <= n / i; i++)
        if (n % i == 0 && gcd(i, n / i) == 1) {
            printf("%d=%d*%d\n", n, i, n / i);
            count++;
        }
    printf("共有%d对", count);
    return 0;
}
