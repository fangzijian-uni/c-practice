#include <stdio.h>

int CanBeDivided(int dividend, int divisor)
{
    if (divisor > dividend / divisor) return 0;
    if (dividend % divisor == 0) return 1;
    return CanBeDivided(dividend, divisor + 1);
}

int IsPrime(int a)
{
    return a >= 2 && !CanBeDivided(a, 2);
}

int main(void)
{
    int n;
    scanf("%d", &n);
    printf("%d", IsPrime(n));
    return 0;
}
