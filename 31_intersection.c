#include <stdio.h>

int main(void)
{
    int a[5][5], first = 1;
    for (int i = 0; i < 5; i++)
        for (int j = 0; j < 5; j++)
            scanf("%d", &a[i][j]);

    for (int i = 0; i < 5; i++) {
        for (int j = i + 1; j < 5; j++)
            if (a[0][i] > a[0][j]) {
                int t = a[0][i];
                a[0][i] = a[0][j];
                a[0][j] = t;
            }
        int x = a[0][i], r;
        if (i && x == a[0][i-1]) continue;
        for (r = 1; r < 5; r++) {
            int j = 0;
            while (j < 5 && a[r][j] != x) j++;
            if (j == 5) break;
        }
        if (r == 5) {
            printf(first ? "%d" : " %d", x);
            first = 0;
        }
    }
    return 0;
}
