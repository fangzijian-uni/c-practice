#include <stdio.h>

int gcd(int a, int b)
{
    if (b == 0) return a;
    return gcd(b, a % b);
}

int Del_findgcd(int a[], int n, int *f)
{
    int k = 0;
    *f = 0;
    for (int i = 0; i < n; i += 2) {
        a[k++] = a[i];
        *f = gcd(*f, a[i]);
    }
    if (*f < 0) *f = -*f;
    return k;
}

int main(void)
{
    int a[10];
    for (int i = 0; i < 10; i++)
        scanf("%d", &a[i]);
    int f;
    int n = Del_findgcd(a, 10, &f);
    for (int i = 0; i < n; i++)
        printf(i ? " %d" : "%d", a[i]);
    printf(", max common divisor is %d.", f);
    return 0;
}
