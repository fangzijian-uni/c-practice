#include <stdio.h>
#include <string.h>
#include <ctype.h>

void fun(char xx[])
{
    int n = strlen(xx), j = n;
    for (int i = 0; i < n; i++)
        if (isdigit((unsigned char)xx[i])) j++;
    xx[j] = '\0';
    for (int i = n - 1; i >= 0; i--) {
        xx[--j] = xx[i];
        if (isdigit((unsigned char)xx[i])) xx[--j] = '$';
    }
}

int main(void)
{
    char a[2000];
    scanf("%999s", a);
    fun(a);
    printf("%s", a);
    return 0;
}
