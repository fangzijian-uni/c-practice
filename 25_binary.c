#include <stdio.h>

int main(void)
{
    int a[] = {5, 23, 28, 34, 43, 45, 56, 60, 67, 90};
    int x, l = 0, r = 9;
    scanf("%d", &x);
    while (l <= r) {
        int m = (l + r) / 2;
        if (a[m] == x) {
            printf("%d", m);
            return 0;
        }
        if (a[m] < x) l = m + 1;
        else r = m - 1;
    }
    printf("not found");
    return 0;
}
