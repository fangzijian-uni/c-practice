#include <stdio.h>

int main(void)
{
    int a[10], b, k = 0;
    for (int i = 0; i < 10; i++) {
        scanf("%d", &b);
        int j = 0;
        while (j < k && a[j] != b) j++;
        if (j == k) a[k++] = b;
    }
    printf("%d", k);
    return 0;
}
