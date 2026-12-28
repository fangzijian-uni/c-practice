#include <stdio.h>
#include <ctype.h>

int main(void)
{
    char a[101];
    int i = 0, k = 0, max = 0;
    if (!fgets(a, sizeof a, stdin)) return 0;
    while (a[i]) {
        while (a[i] && !isalpha((unsigned char)a[i])) i++;
        int start = i;
        while (isalpha((unsigned char)a[i])) i++;
        if (i - start > max) {
            max = i - start;
            k = start;
        }
    }
    a[k + max] = '\0';
    printf("%s", a + k);
    return 0;
}
