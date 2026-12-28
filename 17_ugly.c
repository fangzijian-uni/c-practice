#include <stdio.h>

int main(void)
{
    int count = 0, i = 0;
    while (count < 101) {
        int x = ++i;
        while (x % 2 == 0) x /= 2;
        while (x % 3 == 0) x /= 3;
        while (x % 5 == 0) x /= 5;
        if (x == 1) count++;
    }
    printf("%d", i);
    return 0;
}
