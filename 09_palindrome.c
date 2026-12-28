#include <stdio.h>

int palindrome(long n)
{
    long r = 0;
    for (long x = n; x; x /= 10)
        r = r * 10 + x % 10;
    return r == n;
}

int main(void)
{
    for (long i = 1; i <= 300; i++)
        if (palindrome(i) && palindrome(i * i))
            printf("%ld\n", i);
    return 0;
}
