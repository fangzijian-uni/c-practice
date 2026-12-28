#include <stdio.h>
#include <string.h>
#include <ctype.h>

int *count(char *ch_p)
{
    static int n = 0;
    *ch_p = tolower((unsigned char)*ch_p);
    if (strchr("aeiou", *ch_p)) n++;
    return &n;
}

int main(void)
{
    char s[1000];
    int a = 0;
    if (!fgets(s, sizeof s, stdin)) return 0;
    s[strcspn(s, "\r\n")] = 0;
    for (int i = 0; s[i]; i++)
        a = *count(&s[i]);
    printf("%s,%d", s, a);
    return 0;
}
