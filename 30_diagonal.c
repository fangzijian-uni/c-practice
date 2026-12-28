#include <stdio.h>

int main(void)
{
    int a[5] = {0}, x;
    for (int i = 0; i < 5; i++)
        for (int j = 0; j < 5; j++) {
            scanf("%d", &x);
            a[i] += x;
        }
    for (int i = 0; i < 4; i++)
        for (int j = i + 1; j < 5; j++)
            if (a[i] > a[j]) {
                int t = a[i];
                a[i] = a[j];
                a[j] = t;
            }
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++)
            printf(j ? " %d" : "%d", i + j == 4 ? a[i] : 0);
        putchar('\n');
    }
    return 0;
}
