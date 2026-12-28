#include <stdio.h>

int main(void)
{
    int n, a[100][5] = {0};
    scanf("%d", &n);
    for (int i = 0; i < n; i++)
        for (int j = 0; j < 4; j++) {
            scanf("%d", &a[i][j]);
            a[i][4] += a[i][j];
        }
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - 1 - i; j++)
            if (a[j][4] > a[j+1][4])
                for (int k = 0; k < 5; k++) {
                    int t = a[j][k];
                    a[j][k] = a[j+1][k];
                    a[j+1][k] = t;
                }
    for (int i = 0; i < n; i++)
        printf("%d %d %d %d\n", a[i][0], a[i][1], a[i][2], a[i][3]);
    puts("sum");
    for (int i = 0; i < n; i++)
        printf(i ? " %d" : "%d", a[i][4]);
    return 0;
}
