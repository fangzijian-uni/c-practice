#include <stdio.h>

int prime(int n)
{
    if (n < 2) return 0;
    for (int i = 2; i <= n / i; i++)
        if (n % i == 0) return 0;
    return 1;
}

int main(void)
{
    int a[10];
    for (int i = 0; i < 10; i++)
        scanf("%d", &a[i]);
    int i = 0, j = 9;
    while (i < j) {
        if (!prime(a[i])) i++;
        else if (!prime(a[j])) j--;
        else {
            int t = a[i];
            a[i] = a[j];
            a[j] = t;
            i++;
            j--;
        }
    }
    for (int i = 0; i < 10; i++)
        printf(i ? " %d" : "%d", a[i]);
    return 0;
}
