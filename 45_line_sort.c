#include <stdio.h>

void line_sort(int a[][4], int b[], int n)
{
    int i, j, k, t;
    for (i = 0; i < n; i++) {
        b[i] = 0;
        for (j = 0; j < 4; j++)
            b[i] += a[i][j];
    }
    for (i = 0; i < n - 1; i++)
        for (j = 0; j < n - 1 - i; j++)
            if (b[j] > b[j+1]) {
                t = b[j];
                b[j] = b[j+1];
                b[j+1] = t;
                for (k = 0; k < 4; k++) {
                    t = a[j][k];
                    a[j][k] = a[j+1][k];
                    a[j+1][k] = t;
                }
            }
}

void print(int a[][4], int n)
{
    int i;
    for (i = 0; i < n; i++)
        printf("%d %d %d %d\n", a[i][0], a[i][1], a[i][2], a[i][3]);
}

int main(void)
{
    int a[5][4] = {{1,4,5,7},{3,5,7,8},{9,10,2,3},{1,3,4,2},{1,2,1,1}};
    int b[5], i;
    print(a, 5);
    line_sort(a, b, 5);
    print(a, 5);
    for (i = 0; i < 5; i++)
        printf("%d%c", b[i], i == 4 ? '\n' : ' ');
    return 0;
}
