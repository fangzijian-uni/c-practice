#include <stdio.h>
#include <limits.h>

int fun(long n, long *hw)
{
    for (int i = 0; i <= 10000; i++) {
        long r = 0;
        for (long x = n; x; x /= 10) {
            if (r > (LONG_MAX - x % 10) / 10) return -1;
            r = r * 10 + x % 10;
        }
        if (r == n) {
            *hw = n;
            return i;
        }
        if (i == 10000 || r > LONG_MAX - n) return -1;
        n += r;
    }
    return -1;
}

int main(void)
{
    long a, b;
    scanf("%ld", &a);
    int c = fun(a, &b);
    if (c < 0) printf("error");
    else printf("%ld,%d", b, c);
    return 0;
}
