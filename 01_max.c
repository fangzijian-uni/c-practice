#include <stdio.h>

int main(void)
{
    int x, max = 0, count = 0;
    while (scanf("%d", &x) == 1 && x != -1) {
        if (x > max) {
            max = x;
            count = 1;
        } else if (x == max)
            count++;
    }
    printf("max=%d count=%d", max, count);
    return 0;
}
