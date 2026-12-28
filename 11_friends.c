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
    for (int i = 1; i < n; i++)
        if (gcd(n, i) == 1) count++;
    printf("%d\n", count);
    return 0;
}
