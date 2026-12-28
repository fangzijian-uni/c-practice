#include <stdio.h>
#include <string.h>

int replace_str(char *s, char *t, char *g)
{
    char a[10000];
    int i = 0, k = 0, count = 0;
    int m = strlen(t), n = strlen(g);
    while (s[i]) {
        if (strncmp(s + i, t, m) == 0) {
            strcpy(a + k, g);
            k += n;
            i += m;
            count++;
        } else a[k++] = s[i++];
    }
    a[k] = '\0';
    strcpy(s, a);
    return count;
}

int main(void)
{
    char s[10000], t[100], g[100];
    if (scanf("%99s%99s%99s", s, t, g) != 3) return 0;
    int count = replace_str(s, t, g);
    printf("%s\ncount=%d", s, count);
    return 0;
}
