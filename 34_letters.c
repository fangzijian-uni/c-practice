#include <stdio.h>
#include <ctype.h>

int main(void)
{
    int a[26] = {0}, ch, first = 1;
    while ((ch = getchar()) != EOF && ch != '\n') {
        ch = tolower(ch);
        if (ch >= 'a' && ch <= 'z') a[ch - 'a']++;
    }
    for (int i = 0; i < 26; i++)
        if (a[i]) {
            if (!first) putchar(' ');
            printf("%c:%d", 'a' + i, a[i]);
            first = 0;
        }
    return 0;
}
