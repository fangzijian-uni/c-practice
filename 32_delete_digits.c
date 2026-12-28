#include <stdio.h>
#include <string.h>
#include <ctype.h>

int fun(char a[])
{
    int i, k = 0;
    for (i = 0; a[i]; i++)
        if (!isdigit((unsigned char)a[i]))
            a[k++] = a[i];
    a[k] = '\0';
    return i - k;
}

int main(void)
{
    char a[1000];
    if (!fgets(a, sizeof a, stdin)) return 0;
    a[strcspn(a, "\r\n")] = 0;
    int n = fun(a);
    printf("%d:%s", n, a);
    return 0;
}
