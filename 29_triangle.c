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
    int a[4][4], count = 0;
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            scanf("%d", &a[i][j]);
            if (j <= i) {
                if (prime(a[i][j])) {
                    count++;
                    do a[i][j]++; while (!prime(a[i][j]));
                } else a[i][j] = 0;
            }
            printf(j ? " %d" : "%d", a[i][j]);
        }
        putchar('\n');
    }
    printf("count=%d", count);
    return 0;
}
