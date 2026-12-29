#include <stdio.h>
#include <string.h>

typedef struct {
    long id;
    char name[10], sex[2];
} PS;

int del(PS *a, int m, PS *b, int n)
{
    int i, j, k = 0;
    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++)
            if (a[i].id == b[j].id) break;
        if (j == n) a[k++] = a[i];
    }
    return k;
}

int merge(PS *a, int m, PS *b, int n)
{
    int total = m + n, k = total;
    while (m > 0) {
        if (n > 0 && b[n-1].id > a[m-1].id) {
            n--;
            b[--k] = b[n];
        } else
            b[--k] = a[--m];
    }
    return total;
}

void sort(PS *p, int n)
{
    int i, j;
    PS t;
    for (i = 0; i < n - 1; i++)
        for (j = i + 1; j < n; j++)
            if (p[i].sex[0] > p[j].sex[0] ||
                (p[i].sex[0] == p[j].sex[0] && strcmp(p[i].name, p[j].name) > 0)) {
                t = p[i];
                p[i] = p[j];
                p[j] = t;
            }
}

void display(PS *p, int n)
{
    int i;
    puts("ID NAME SEX");
    for (i = 0; i < n; i++)
        printf("%ld %s %s\n", p[i].id, p[i].name, p[i].sex);
}

int main(void)
{
    PS a[10] = {{101,"tom","m"},{103,"mary","f"},{104,"mark","m"},
                {105,"julia","f"},{106,"sara","f"}};
    PS b[10] = {{102,"mark","m"},{104,"mark","m"}};
    int m = 5, n = 2;
    puts("a:");
    display(a, m);
    puts("b:");
    display(b, n);
    m = del(a, m, b, n);
    puts("a:");
    display(a, m);
    n = merge(a, m, b, n);
    puts("b:");
    display(b, n);
    sort(a, m);
    puts("a:");
    display(a, m);
    return 0;
}
