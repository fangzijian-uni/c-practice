#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);
    printf("%03d", n);
    while (n != 495) {
        int a = n / 100, b = n / 10 % 10, c = n % 10;
        int max = a > b ? a : b;
        int min = a < b ? a : b;
        if (c > max) max = c;
        if (c < min) min = c;
        if (max == min) break;
        n = 99 * (max - min);
        printf("\n%03d", n);
    }
    return 0;
}
